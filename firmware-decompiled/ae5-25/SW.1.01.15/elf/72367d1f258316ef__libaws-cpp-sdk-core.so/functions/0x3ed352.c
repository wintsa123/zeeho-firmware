// 功能：异步获取凭证：为新请求分配 CredentialsProviderCallbackArgs，把用户 std::function 存入并按提供器的共享生命周期发起 aws_credentials_provider_get_credentials。
// 名称：GetCredentials
// 地址：0x3ed352
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::GetCredentials(std::function<void
   (std::shared_ptr<Aws::Crt::Auth::Credentials>, int)> const&) const */

undefined4 __thiscall
Aws::Crt::Auth::CredentialsProvider::GetCredentials(CredentialsProvider *this,function *param_1)

{
  undefined4 uVar1;
  shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *this_00;
  shared_ptr asStack_24 [8];
  shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const> asStack_1c [8];
  CredentialsProviderCallbackArgs *local_14;

  if (*(int *)(this + 0x10) == 0) {
    uVar1 = 0;
  }
  else {
    local_14 = New<Aws::Crt::Auth::CredentialsProviderCallbackArgs>(*(aws_allocator **)(this + 0xc))
    ;
    if (local_14 == (CredentialsProviderCallbackArgs *)0x0) {
      uVar1 = 0;
    }
    else {
      this_00 = (shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *)(local_14 + 0x10);
      std::enable_shared_from_this<Aws::Crt::Auth::ICredentialsProvider>::shared_from_this();
      std::
      static_pointer_cast<Aws::Crt::Auth::CredentialsProvider_const,Aws::Crt::Auth::ICredentialsProvider_const>
                (asStack_24);
      std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::operator=(this_00,asStack_24);
      std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::~shared_ptr
                ((shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *)asStack_24);
      std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>::~shared_ptr(asStack_1c);
      std::function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)>::operator=
                ((function<void(std::shared_ptr<Aws::Crt::Auth::Credentials>,int)> *)local_14,
                 param_1);
      aws_credentials_provider_get_credentials
                (*(undefined4 *)(this + 0x10),s_onCredentialsResolved,local_14);
      uVar1 = 1;
    }
  }
  return uVar1;
}
