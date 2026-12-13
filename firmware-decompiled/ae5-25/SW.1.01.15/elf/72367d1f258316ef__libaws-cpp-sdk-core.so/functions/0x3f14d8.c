// 功能：_Sp_counted_deleter：查询对象的删除器。
// 名称：_M_get_deleter
// 地址：0x3f14d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_get_deleter(std::type_info const&) */

_lambda_Aws__Crt__Auth__CredentialsProvider___1_ * __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_get_deleter(_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
                 *this,type_info *param_1)

{
  int iVar1;
  _lambda_Aws__Crt__Auth__CredentialsProvider___1_ *p_Var2;

  iVar1 = std::type_info::operator==
                    (param_1,(type_info *)
                             &Aws::Crt::
                              MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)
                              ::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}::typeinfo);
  if (iVar1 == 0) {
    p_Var2 = (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *)0x0;
  }
  else {
    p_Var2 = (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *)
             _Impl::_M_del((_Impl *)(this + 0xc));
    p_Var2 = __addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_>
                       (p_Var2);
  }
  return p_Var2;
}
