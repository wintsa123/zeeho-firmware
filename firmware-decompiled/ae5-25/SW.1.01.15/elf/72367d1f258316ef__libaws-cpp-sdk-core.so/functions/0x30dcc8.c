// 功能：通过过程链接表转发对 std::_Sp_ebo_helper::_Sp_ebo_helper 的调用。
// 名称：_Sp_ebo_helper
// 地址：0x30dcc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},false>
::_Sp_ebo_helper(_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_,false>
                 *this,_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *param_1)

{
  _Sp_ebo_helper(this,param_1);
  return;
}
