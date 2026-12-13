// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}&>
// 地址：0x3fa772
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}&>::type&&
   std::move<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream
   > const&, aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}&>(Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,
   std::shared_ptr<std::istream > const&, aws_allocator*&>(aws_allocator*,
   std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}&) */

type * std::
       move<Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_&>
                 (_lambda_Aws__Crt__Io__StdIOStreamInputStream___1_ *param_1)

{
  return (type *)param_1;
}
