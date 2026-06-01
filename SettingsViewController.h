//
//  SettingsViewController.h
//  FlexCrack
//
//  Created by BandarHelal on 25/11/2021.
//

#import "TWHeaders.h"

typedef NS_ENUM(NSInteger, DynamicSpecifierOperatorType) {
  EqualToOperatorType,
  NotEqualToOperatorType,
  GreaterThanOperatorType,
  LessThanOperatorType,
};

@interface SettingsViewController : PSListController
- (instancetype)initWithTwitterAccount:(TFNTwitterAccount *)account;
@end

@interface BHButtonTableViewCell : PSTableCell
@end

@interface BHSwitchTableCell : PSSwitchTableCell
@end
