// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x2fc544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Config::EC2InstanceProfileConfigLoader>::
construct<Aws::Config::EC2InstanceProfileConfigLoader>
          (new_allocator<Aws::Config::EC2InstanceProfileConfigLoader> *this,
          EC2InstanceProfileConfigLoader *param_1)

{
  construct<Aws::Config::EC2InstanceProfileConfigLoader>(this,param_1);
  return;
}
