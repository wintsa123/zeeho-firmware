// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
// 地址：0x16e2e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
          (new_allocator<AlibabaCloud::OSS::LifecycleRule> *this,LifecycleRule *param_1,
          LifecycleRule *param_2)

{
  construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>(this,param_1,param_2)
  ;
  return;
}
