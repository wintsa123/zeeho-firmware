// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Config::EC2InstanceProfileConfigLoader>
// 地址：0x3aed28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Config::EC2InstanceProfileConfigLoader>
   Aws::MakeShared<Aws::Config::EC2InstanceProfileConfigLoader>(char const*) */

char * Aws::MakeShared<Aws::Config::EC2InstanceProfileConfigLoader>(char *param_1)

{
  allocator<Aws::Config::EC2InstanceProfileConfigLoader> aaStack_c [4];

  std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Config::EC2InstanceProfileConfigLoader,std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>>
            ((allocator *)param_1);
  std::allocator<Aws::Config::EC2InstanceProfileConfigLoader>::~allocator(aaStack_c);
  return param_1;
}
