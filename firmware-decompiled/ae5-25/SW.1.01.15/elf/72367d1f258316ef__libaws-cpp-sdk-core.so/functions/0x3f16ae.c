// 功能：取得对象地址。
// 名称：__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}>
// 地址：0x3f16ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials, aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}*
   std::__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*,
   aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}>(Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,
   aws_credentials*&>(aws_allocator*, aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&)
    */

_lambda_Aws__Crt__Auth__Credentials___1_ *
std::
__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_>
          (_lambda_Aws__Crt__Auth__Credentials___1_ *param_1)

{
  return param_1;
}
