// 功能：调用 memset 按字节填充内存。
// 名称：CreateCredentialsProviderEnvironment
// 地址：0x3ed4e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderEnvironment(aws_allocator*) */

CredentialsProvider * __thiscall
Aws::Crt::Auth::CredentialsProvider::CreateCredentialsProviderEnvironment
          (CredentialsProvider *this,aws_allocator *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  memset(auStack_10,0,8);
  uVar1 = aws_credentials_provider_new_environment(param_1,auStack_10);
  FUN_003ed3f8(this,uVar1,param_1);
  return this;
}
