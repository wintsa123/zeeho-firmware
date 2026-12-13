// 功能：通过过程链接表转发对 std::_Sp_counted_deleter::_Sp_counted_deleter 的调用。
// 名称：_Sp_counted_deleter
// 地址：0x31062c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_deleter(void)

{
  _Sp_counted_deleter();
  return;
}
