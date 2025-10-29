import { Component } from '@angular/core';

interface Photo {
    id: number;
    alt: string;
    filename: string;
    category: number;
    downloads: number;
}

@Component({
    selector: 'app-photo-gallery',
    templateUrl: './photo-gallery.component.html',
    styleUrls: ['./photo-gallery.component.css']
})
export class PhotoGalleryComponent {
    photos: Photo[] = [
        {id:1, alt:'Róża', filename:'rose.jpg', category:1, downloads:0},
        {id:2, alt:'Kot', filename:'cat.jpg', category:2, downloads:0},
        {id:3, alt:'Samochód sportowy', filename:'car.jpg', category:3, downloads:0},
        {id:4, alt:'Tulipan', filename:'tulip.jpg', category:1, downloads:0},
        {id:5, alt:'Pies', filename:'dog.jpg', category:2, downloads:0},
    ];

    showFlowers: boolean = true;
    showAnimals: boolean = true;
    showCars: boolean = true;

    toggleDownload(photo: Photo) {
        photo.downloads++;
    }

    isVisible(photo: Photo): boolean {
        if(photo.category === 1 && this.showFlowers) return true;
        if(photo.category === 2 && this.showAnimals) return true;
        if(photo.category === 3 && this.showCars) return true;
        return false;
    }
}
