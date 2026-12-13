// 功能：vector：返回尾后迭代器。
// 名称：end
// 地址：0x3ea46a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >, Aws::Crt::StlAllocator<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > > >::end() const */

undefined4 __thiscall
std::
vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
::end(vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>
      *this)

{
  undefined4 local_10;
  basic_string *local_c;

  local_c = *(basic_string **)(this + 8);
  __gnu_cxx::
  __normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
  ::__normal_iterator((__normal_iterator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const*,std::vector<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>,Aws::Crt::StlAllocator<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>>>>
                       *)&local_10,&local_c);
  return local_10;
}
