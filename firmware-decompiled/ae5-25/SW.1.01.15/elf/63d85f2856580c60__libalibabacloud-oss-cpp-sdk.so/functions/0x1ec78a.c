// 功能：new_allocator：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1ec78a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::destroy<AlibabaCloud::OSS::LifecycleRule>(AlibabaCloud::OSS::LifecycleRule*)
    */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifecycleRule>::
destroy<AlibabaCloud::OSS::LifecycleRule>
          (new_allocator<AlibabaCloud::OSS::LifecycleRule> *this,LifecycleRule *param_1)

{
  AlibabaCloud::OSS::LifecycleRule::~LifecycleRule(param_1);
  return;
}
