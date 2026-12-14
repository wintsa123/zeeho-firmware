// 功能：经 GOT 槽 0x668614 转发到 函数对象的调用运算符，本件的实现位于 0x3fa310，实际绑定由动态链接器决定。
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
