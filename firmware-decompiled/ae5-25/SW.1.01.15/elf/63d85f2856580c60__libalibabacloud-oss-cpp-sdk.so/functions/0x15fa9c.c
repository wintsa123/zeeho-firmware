// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x15fa9c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::LifeCycleTransition>::
destroy<AlibabaCloud::OSS::LifeCycleTransition>
          (new_allocator<AlibabaCloud::OSS::LifeCycleTransition> *this,LifeCycleTransition *param_1)

{
  destroy<AlibabaCloud::OSS::LifeCycleTransition>(this,param_1);
  return;
}
