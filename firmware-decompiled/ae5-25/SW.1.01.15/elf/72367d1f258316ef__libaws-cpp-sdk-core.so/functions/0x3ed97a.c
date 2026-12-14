// 功能：创建委托凭证提供器：把用户配置的 std::function 放进 DelegateCredentialsProviderCallbackArgs，构造 delegate options 并调用 aws_credentials_provider_new_delegate。
// 名称：CreateCredentialsProviderDelegate
// 地址：0x3ed97a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderDelegate(Aws::Crt::Auth::CredentialsProviderDelegateConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderDelegate
          (CredentialsProvider *this,CredentialsProviderDelegateConfig *param_1,
          aws_allocator *param_2)

{
  undefined4 uVar1;
  undefined4 local_1c;
  DelegateCredentialsProviderCallbackArgs *pDStack_18;
  undefined4 local_14;
  DelegateCredentialsProviderCallbackArgs *local_10;
  DelegateCredentialsProviderCallbackArgs *local_c;

  memset(&local_1c,0,0x10);
  local_c = New<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>(param_2);
  *(aws_allocator **)local_c = param_2;
  std::function<std::shared_ptr<Aws::Crt::Auth::Credentials>()>::operator=
            ((function<std::shared_ptr<Aws::Crt::Auth::Credentials>()> *)(local_c + 4),
             (function *)param_1);
  local_10 = local_c;
  local_14 = 0x3ed8f7;
  local_1c = 0x3ed95b;
  pDStack_18 = local_c;
  uVar1 = aws_credentials_provider_new_delegate(param_2,&local_1c);
  FUN_003ed3f8(this,uVar1,param_2);
  return this;
}
