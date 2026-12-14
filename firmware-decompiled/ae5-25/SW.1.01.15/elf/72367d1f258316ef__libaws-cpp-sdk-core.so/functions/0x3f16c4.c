// 功能：返回 CredentialsProvider MakeShared lambda 的 EBO 子对象：_Sp_ebo_helper<0,lambda,false>::_S_get 直接返回 this，用于取得删除器引用。
// 名称：_S_get
// 地址：0x3f16c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,
   aws_credentials_provider*&, aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},
   false>::_S_get(std::_Sp_ebo_helper<0, Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,
   aws_credentials_provider*&, aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}, false>&) */

_Sp_ebo_helper *
std::
_Sp_ebo_helper<0,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},false>
::_S_get(_Sp_ebo_helper *param_1)

{
  return param_1;
}
