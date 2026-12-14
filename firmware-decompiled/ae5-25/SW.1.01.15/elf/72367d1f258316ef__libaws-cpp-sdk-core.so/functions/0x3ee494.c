// 功能：释放 CredentialsProviderCallbackArgs：先调用其析构释放内部回调/成员，再用 aws_mem_release 按传入 allocator 归还对象内存。
// 名称：Delete<Aws::Crt::Auth::CredentialsProviderCallbackArgs>
// 地址：0x3ee494
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   Aws::Crt::Delete<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(Aws::Crt::Auth::CredentialsProviderCallbackArgs*,
   aws_allocator*) */

void Aws::Crt::Delete<Aws::Crt::Auth::CredentialsProviderCallbackArgs>
               (CredentialsProviderCallbackArgs *param_1,aws_allocator *param_2)

{
  Auth::CredentialsProviderCallbackArgs::~CredentialsProviderCallbackArgs(param_1);
  aws_mem_release(param_2,param_1);
  return;
}
