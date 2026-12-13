// 功能：__aligned_buffer：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x3f5452
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__aligned_buffer<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >
   >::_M_ptr() const */

undefined4 __thiscall
__gnu_cxx::
__aligned_buffer<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
::_M_ptr(__aligned_buffer<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
         *this)

{
  undefined4 uVar1;

  uVar1 = _M_addr(this);
  return uVar1;
}
