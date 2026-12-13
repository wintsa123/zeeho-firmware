// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
// 地址：0x3104c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

DelegateCredentialsProviderCallbackArgs *
Aws::Crt::New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(aws_allocator *param_1)

{
  DelegateCredentialsProviderCallbackArgs *pDVar1;

  pDVar1 = New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(param_1);
  return pDVar1;
}
