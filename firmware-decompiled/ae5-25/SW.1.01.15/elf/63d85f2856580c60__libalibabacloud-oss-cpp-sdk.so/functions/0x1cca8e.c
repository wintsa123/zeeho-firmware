// 功能：功能未能确认；函数体调用了 FUN_001cd89a。
// 名称：__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
// 地址：0x1cca8e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Json::PathArgument const**
   std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument
   const**>, AlibabaCloud::OSS::Json::PathArgument
   const**>(std::move_iterator<AlibabaCloud::OSS::Json::PathArgument const**>,
   std::move_iterator<AlibabaCloud::OSS::Json::PathArgument const**>,
   AlibabaCloud::OSS::Json::PathArgument const**) */

PathArgument **
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<AlibabaCloud::OSS::Json::PathArgument_const**>,AlibabaCloud::OSS::Json::PathArgument_const**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  PathArgument **ppPVar1;

  ppPVar1 = (PathArgument **)FUN_001cd89a(param_1,param_2,param_3);
  return ppPVar1;
}
