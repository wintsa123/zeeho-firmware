// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}>
// 地址：0x30a448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *
std::
__addressof<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_>
          (_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *param_1)

{
  _lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *p_Var1;

  p_Var1 = __addressof<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_>
                     (param_1);
  return p_Var1;
}
