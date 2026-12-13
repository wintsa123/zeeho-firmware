// 功能：通过过程链接表转发对 Aws::Crt::Delete 的调用。
// 名称：Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
// 地址：0x2f3154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::Crt::Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
               (DelegateCredentialsProviderCallbackArgs *param_1,aws_allocator *param_2)

{
  Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(param_1,param_2);
  return;
}
