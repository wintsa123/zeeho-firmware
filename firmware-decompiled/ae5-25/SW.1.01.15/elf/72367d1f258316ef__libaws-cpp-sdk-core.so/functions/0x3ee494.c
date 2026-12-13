// 功能：功能未能确认；可见对 CredentialsProviderCallbackArgs、aws_mem_release 的调用。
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
