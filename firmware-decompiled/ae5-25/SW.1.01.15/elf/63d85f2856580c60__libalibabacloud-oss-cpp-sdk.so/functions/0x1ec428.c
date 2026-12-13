// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x1ec428
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::_S_relocate(AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&) */

undefined4
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
_S_relocate(LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
