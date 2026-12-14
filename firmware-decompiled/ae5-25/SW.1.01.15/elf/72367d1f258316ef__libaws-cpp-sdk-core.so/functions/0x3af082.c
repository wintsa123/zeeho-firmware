// 功能：分配并构造执行外部进程获取凭据的提供器共享对象，返回其 shared_ptr。
// 名称：MakeShared<Aws::Auth::ProcessCredentialsProvider>
// 地址：0x3af082
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::ProcessCredentialsProvider>
   Aws::MakeShared<Aws::Auth::ProcessCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::ProcessCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::ProcessCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::ProcessCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::ProcessCredentialsProvider,std::allocator<Aws::Auth::ProcessCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::ProcessCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
