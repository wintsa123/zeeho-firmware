// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::allocate 的调用。
// 名称：allocate
// 地址：0x308e94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     new_allocator<std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
     ::allocate(uint param_1,void *param_2)

{
  allocate(param_1,param_2);
  return;
}
