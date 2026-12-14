// 功能：创建静态凭证提供器：把 aws_credentials 指针填入 aws_credentials_provider_static_options 并调用 aws_credentials_provider_new_static，非空结果包装为 shared_ptr<ICredentialsProvider>。
// 名称：CreateCredentialsProviderStatic
// 地址：0x3ed444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderStatic(Aws::Crt::Auth::CredentialsProviderStaticConfig
   const&, aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderStatic
          (CredentialsProvider *this,CredentialsProviderStaticConfig *param_1,aws_allocator *param_2
          )

{
  undefined4 uVar1;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  memset(auStack_28,0,0x20);
  local_20 = *(undefined4 *)param_1;
  uStack_1c = *(undefined4 *)(param_1 + 4);
  local_18 = *(undefined4 *)(param_1 + 8);
  uStack_14 = *(undefined4 *)(param_1 + 0xc);
  local_10 = *(undefined4 *)(param_1 + 0x10);
  uStack_c = *(undefined4 *)(param_1 + 0x14);
  uVar1 = aws_credentials_provider_new_static(param_2,auStack_28);
  FUN_003ed3f8(this,uVar1,param_2);
  return this;
}
