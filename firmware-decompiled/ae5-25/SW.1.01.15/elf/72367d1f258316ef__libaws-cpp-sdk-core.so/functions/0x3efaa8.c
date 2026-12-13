// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},void>
// 地址：0x3efaa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},
   void>(Aws::Crt::Auth::CredentialsProvider*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}) */

__shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_,void>
          (__shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          CredentialsProvider *param_1,undefined4 param_3)

{
  type *ptVar1;
  undefined4 local_1c;
  CredentialsProvider *local_18;
  __shared_ptr<Aws::Crt::Auth::CredentialsProvider,(__gnu_cxx::_Lock_policy)2> *local_14;

  *(CredentialsProvider **)this = param_1;
  local_1c = param_3;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_&>
                     ((_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *)&local_1c);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_,void>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),local_18,*(undefined4 *)ptVar1
            );
  _M_enable_shared_from_this_with<Aws::Crt::Auth::CredentialsProvider,Aws::Crt::Auth::CredentialsProvider>
            (local_14,local_18);
  return local_14;
}
