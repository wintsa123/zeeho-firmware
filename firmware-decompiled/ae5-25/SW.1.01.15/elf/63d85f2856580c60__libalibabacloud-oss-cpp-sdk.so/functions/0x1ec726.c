// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::LifecycleRule>>。
// 名称：_S_do_relocate
// 地址：0x1ec726
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifecycleRule, std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::_S_do_relocate(AlibabaCloud::OSS::LifecycleRule*, AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule*, std::allocator<AlibabaCloud::OSS::LifecycleRule>&,
   std::integral_constant<bool, true>) */

LifecycleRule *
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
_S_do_relocate(LifecycleRule *param_1,LifecycleRule *param_2,LifecycleRule *param_3,
              allocator *param_4)

{
  LifecycleRule *pLVar1;

  pLVar1 = __relocate_a<AlibabaCloud::OSS::LifecycleRule*,AlibabaCloud::OSS::LifecycleRule*,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
