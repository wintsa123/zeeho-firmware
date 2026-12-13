// 功能：功能未能确认。
// 名称：FUN_001cba68
// 地址：0x1cba68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001cba7e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

PathArgument ** FUN_001cba68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PathArgument **ppPVar1;

  ppPVar1 = std::__uninitialized_copy<true>::
            __uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
                      (param_1,param_2,param_3);
  return ppPVar1;
}
