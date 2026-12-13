// 功能：通过过程链接表转发对 std::__allocated_ptr::__allocated_ptr 的调用。
// 名称：__allocated_ptr
// 地址：0x3036ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::_lambda(Aws::Crt::Io::StdIOStreamInputStream*)_1_,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,allocator *param_1,_Sp_counted_deleter *param_2)

{
  __allocated_ptr(this,param_1,param_2);
  return;
}
