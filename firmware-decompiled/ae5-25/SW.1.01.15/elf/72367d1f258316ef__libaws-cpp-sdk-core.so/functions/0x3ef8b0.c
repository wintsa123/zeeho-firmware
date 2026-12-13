// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&>
// 地址：0x3ef8b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&>::type&&
   std::move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&>(Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&)
    */

type * std::
       move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_&>
                 (_lambda_Aws__Crt__Auth__Credentials___1_ *param_1)

{
  return (type *)param_1;
}
