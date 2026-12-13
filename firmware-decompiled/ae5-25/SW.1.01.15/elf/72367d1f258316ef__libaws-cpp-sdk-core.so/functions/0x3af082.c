// 功能：功能未能确认；可见对 allocator 的调用。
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
