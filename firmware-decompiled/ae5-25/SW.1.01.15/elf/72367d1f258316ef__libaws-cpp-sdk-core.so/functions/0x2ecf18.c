// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x2ecf18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>::
     destroy<Aws::Config::EC2InstanceProfileConfigLoader>
               (allocator *param_1,EC2InstanceProfileConfigLoader *param_2)

{
  destroy<Aws::Config::EC2InstanceProfileConfigLoader>(param_1,param_2);
  return;
}
