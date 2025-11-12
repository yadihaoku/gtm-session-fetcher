//
//  GTMExtend.h
//  GTMSessionFetcher
//
//  Created by yyd on 2025/11/11.
//

// MyInterface.h
#import <Foundation/Foundation.h>


#ifndef CustomUA
#define CustomUA
@protocol CustomUAProvider <NSObject>
 
@required
- (NSString *)getUserAgent;

@end
#endif



// 
//@interface CustomUAManager : NSObject
//
//@property(atomic,weak) id<CustomUAProvider> delegate;
//
//
//@end
