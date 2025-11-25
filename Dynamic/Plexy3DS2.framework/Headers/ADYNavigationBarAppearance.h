//
//  ADYNavigationBarAppearance.h
//  Plexy3DS2
//
//  Copyright © 2018 Plexy. All rights reserved.
//

#import <Plexy3DS2/ADYAppearance.h>

NS_ASSUME_NONNULL_BEGIN

/**
 Contains properties to customize the appearance of the navigation bar.
 
 @note This class corresponds to the `ToolbarCustomization` class in the specification.
 */
@interface ADYNavigationBarAppearance : ADYAppearance

/**
 The title of the navigation bar.
 */
@property (nonatomic, copy, readwrite, nullable) NSString *title;

/**
 The title of the cancel button in the navigation bar, or `nil` to leave it at the default system localized cancel button title.
 */
@property (nonatomic, copy, readwrite, nullable) NSString *cancelButtonTitle;

/**
 The background color of the navigation bar.
 */
@property (nonatomic, strong, readwrite, nullable) UIColor *backgroundColor;

@end

NS_ASSUME_NONNULL_END
