// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<AlibabaCloud::OSS::LifeCycleTransition>
// 地址：0x15f424
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
     destroy<AlibabaCloud::OSS::LifeCycleTransition>
               (allocator *param_1,LifeCycleTransition *param_2)

{
  destroy<AlibabaCloud::OSS::LifeCycleTransition>(param_1,param_2);
  return;
}
