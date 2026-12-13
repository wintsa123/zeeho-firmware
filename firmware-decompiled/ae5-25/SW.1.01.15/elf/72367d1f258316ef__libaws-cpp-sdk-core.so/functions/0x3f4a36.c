// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x3f4a36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > >
   >::__normal_iterator(Aws::Crt::basic_string_view<char, std::char_traits<char> >* const&) */

__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
* __thiscall
__gnu_cxx::
__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
::__normal_iterator(__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                    *this,basic_string_view **param_1)

{
  *(basic_string_view **)this = *param_1;
  return this;
}
