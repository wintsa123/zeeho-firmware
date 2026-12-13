// 功能：basic_string：取得分配器。
// 名称：_M_get_allocator
// 地址：0x35390a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_get_allocator() const */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
_M_get_allocator(basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this)

{
  return this;
}
