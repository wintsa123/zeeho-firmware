// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3f4378
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > >::end() */

undefined4 __thiscall
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::end(vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
      *this)

{
  undefined4 local_c;

  __gnu_cxx::
  __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
  ::__normal_iterator((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                       *)&local_c,(basic_string_view **)(this + 8));
  return local_c;
}
