// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x30dbc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>::
     construct<Aws::Config::EC2InstanceProfileConfigLoader>
               (allocator *param_1,EC2InstanceProfileConfigLoader *param_2)

{
  construct<Aws::Config::EC2InstanceProfileConfigLoader>(param_1,param_2);
  return;
}
