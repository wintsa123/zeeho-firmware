// 功能：new_allocator：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3facc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,
   Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream, std::shared_ptr<std::istream > const&,
   aws_allocator*&>(aws_allocator*, std::shared_ptr<std::istream > const&,
   aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1}, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2> >::max_size() const */

undefined4
__gnu_cxx::
new_allocator<std::_Sp_counted_deleter<Aws::Crt::Io::StdIOStreamInputStream*,Aws::Crt::MakeShared<Aws::Crt::Io::StdIOStreamInputStream,std::shared_ptr<std::istream>const&,aws_allocator*&>(aws_allocator*,std::shared_ptr<std::istream>const&,aws_allocator*&)::{lambda(Aws::Crt::Io::StdIOStreamInputStream*)#1},std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
::max_size(void)

{
  return 0x6666666;
}
