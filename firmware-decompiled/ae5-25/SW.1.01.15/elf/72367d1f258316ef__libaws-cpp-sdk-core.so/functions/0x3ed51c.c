// 功能：创建 Profile 凭证提供器：构造 profile options，注入默认 ClientBootstrap 与 TLS 上下文句柄，调用 aws_credentials_provider_new_profile 并包装返回。
// 名称：CreateCredentialsProviderProfile
// 地址：0x3ed51c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderProfile(Aws::Crt::Auth::CredentialsProviderProfileConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderProfile
          (CredentialsProvider *this,CredentialsProviderProfileConfig *param_1,
          aws_allocator *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_14;
  undefined4 local_10;

  memset(auStack_38,0,0x30);
  local_28 = *(undefined4 *)(param_1 + 8);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  local_20 = *(undefined4 *)(param_1 + 0x10);
  uStack_1c = *(undefined4 *)(param_1 + 0x14);
  local_30 = *(undefined4 *)param_1;
  uStack_2c = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x18) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = Io::ClientBootstrap::GetUnderlyingHandle(*(ClientBootstrap **)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_10 = 0;
  }
  else {
    local_10 = Io::TlsContext::GetUnderlyingHandle(*(TlsContext **)(param_1 + 0x1c));
  }
  uVar1 = aws_credentials_provider_new_profile(param_2,auStack_38);
  FUN_003ed3f8(this,uVar1,param_2);
  return this;
}
