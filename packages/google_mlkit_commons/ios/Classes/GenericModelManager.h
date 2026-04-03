#import <Flutter/Flutter.h>

#if !TARGET_OS_SIMULATOR
#import <MLKitCommon/MLKitCommon.h>
#endif

@interface GenericModelManager : NSObject
#if !TARGET_OS_SIMULATOR
- (void)manageModel:(MLKRemoteModel*)model call:(FlutterMethodCall*)call result:(FlutterResult)result;
#endif
@end
