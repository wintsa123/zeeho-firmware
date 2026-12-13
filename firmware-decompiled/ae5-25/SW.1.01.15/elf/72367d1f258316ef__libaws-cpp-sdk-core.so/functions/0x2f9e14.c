// 功能：功能未能确认；位于过程链接表，负责转发调用。
// 名称：operator()
// 地址：0x2f9e14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)
::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}::operator()
          (_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *this,StdIOStreamInputStream *param_1)

{
  operator()(this,param_1);
  return;
}
