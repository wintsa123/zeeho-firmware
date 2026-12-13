// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x2eb91c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)
::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}::operator()
          (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *this,CredentialsProvider *param_1)

{
  operator()(this,param_1);
  return;
}
