// 功能：功能未能确认。
// 名称：FUN_001ccb8c
// 地址：0x1ccb8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001ccba2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

PathArgument * FUN_001ccb8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PathArgument *pPVar1;

  pPVar1 = std::__uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument*>,AlibabaCloud::OSS::Json::PathArgument*>
                     (param_1,param_2,param_3);
  return pPVar1;
}
