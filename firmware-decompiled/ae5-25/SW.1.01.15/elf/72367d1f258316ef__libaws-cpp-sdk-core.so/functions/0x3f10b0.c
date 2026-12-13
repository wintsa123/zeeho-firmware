// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x3f10b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >
   >::allocate(std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,
   Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >&, unsigned int) */

undefined4
std::
allocator_traits<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::allocate(allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          new_allocator<std::_Sp_counted_deleter<Aws::Crt::Auth::CredentialsProvider*,Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
          ::allocate((uint)param_1,(void *)param_2);
  return uVar1;
}
