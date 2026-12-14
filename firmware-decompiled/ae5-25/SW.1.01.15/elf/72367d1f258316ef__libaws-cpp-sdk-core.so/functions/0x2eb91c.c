// 功能：经 GOT 槽 0x6639c4 转发到 函数对象的调用运算符，本件的实现位于 0x3ee5da，实际绑定由动态链接器决定。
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
