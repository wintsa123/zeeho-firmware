// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x3f0fee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >
   >::__allocated_ptr(std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >&, std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>*) */

__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,allocator *param_1,_Sp_counted_deleter *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::Credentials*,Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                     (param_1);
  *(allocator **)this = paVar1;
  *(_Sp_counted_deleter **)(this + 4) = param_2;
  return this;
}
