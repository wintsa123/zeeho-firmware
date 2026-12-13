// 功能：将调用转交给 lambda。
// 名称：operator()
// 地址：0x3ee398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Auth::Credentials*)
   const */

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::
{lambda(Aws::Crt::Auth::Credentials*)#1}::operator()
          (_lambda_Aws__Crt__Auth__Credentials___1_ *this,Credentials *param_1)

{
  Delete<Aws::Crt::Auth::Credentials>(param_1,*(aws_allocator **)this);
  return;
}
