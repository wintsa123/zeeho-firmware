// 功能：通过过程链接表转发对 Aws::Crt::MakeShared 的调用。
// 名称：MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
// 地址：0x2f55b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
          (Crt *this,aws_allocator *param_1,aws_credentials_provider **param_2,
          aws_allocator **param_3)

{
  MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>
            (this,param_1,param_2,param_3);
  return;
}
