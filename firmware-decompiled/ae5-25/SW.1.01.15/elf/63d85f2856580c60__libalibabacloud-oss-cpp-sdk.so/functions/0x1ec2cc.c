// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ec2cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::construct<AlibabaCloud::OSS::LifecycleRule,
   AlibabaCloud::OSS::LifecycleRule>(AlibabaCloud::OSS::LifecycleRule*,
   AlibabaCloud::OSS::LifecycleRule&&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
          (new_allocator<AlibabaCloud::OSS::LifecycleRule> *this,LifecycleRule *param_1,
          LifecycleRule *param_2)

{
  LifecycleRule *pLVar1;
  LifecycleRule *this_00;

  pLVar1 = std::forward<AlibabaCloud::OSS::LifecycleRule>((type *)param_2);
  this_00 = operator_new(0xb0,param_1);
  AlibabaCloud::OSS::LifecycleRule::LifecycleRule(this_00,pLVar1);
  return;
}
