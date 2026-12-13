// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::{lambda(Aws::Crt::Auth::Credentials*)#1}&>
// 地址：0x2f5e24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_&>
                 (_lambda_Aws__Crt__Auth__Credentials___1_ *param_1)

{
  type *ptVar1;

  ptVar1 = move<Aws::Crt::MakeShared<Aws::Crt::Auth::Credentials,aws_credentials*&>(aws_allocator*,aws_credentials*&)::_lambda(Aws::Crt::Auth::Credentials*)_1_&>
                     (param_1);
  return ptVar1;
}
