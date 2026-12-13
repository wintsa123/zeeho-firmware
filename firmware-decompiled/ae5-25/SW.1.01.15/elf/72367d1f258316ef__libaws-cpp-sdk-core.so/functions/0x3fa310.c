// 功能：将调用转交给 lambda。
// 名称：operator()
// 地址：0x3fa310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Io::StdIOStreamInputStream*)
   const */

void __thiscall
Aws::Crt::
MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)
::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}::operator()
          (_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *this,StdIOStreamInputStream *param_1)

{
  Delete<Aws::Crt::Io::StdIOStreamInputStream>(param_1,*(aws_allocator **)this);
  return;
}
