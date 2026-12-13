// 功能：将调用转交给 lambda。
// 名称：operator()
// 地址：0x3ee5da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Auth::CredentialsProvider*)
   const */

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)
::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}::operator()
          (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *this,CredentialsProvider *param_1)

{
  Delete<Aws::Crt::Auth::CredentialsProvider>(param_1,*(aws_allocator **)this);
  return;
}
