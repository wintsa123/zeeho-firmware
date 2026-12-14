// 功能：分配并构造 EC2 实例元数据凭据提供器共享对象，返回 shared_ptr。
// 名称：MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3af26a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::InstanceProfileCredentialsProvider>
   Aws::MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::InstanceProfileCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::InstanceProfileCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::InstanceProfileCredentialsProvider,std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
