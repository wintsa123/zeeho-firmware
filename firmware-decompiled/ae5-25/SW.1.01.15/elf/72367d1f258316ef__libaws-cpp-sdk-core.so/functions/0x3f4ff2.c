// 功能：_Select1st：执行函数调用运算。
// 名称：operator()
// 地址：0x3f4ff2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype ((get<0>)((forward<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >
   const&>)({parm#1})))
   std::__detail::_Select1st::TEMPNAMEPLACEHOLDERVALUE(std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > > const&) const */

type * __thiscall std::__detail::_Select1st::operator()(_Select1st *this,pair *param_1)

{
  pair *ppVar1;
  type *ptVar2;

  ppVar1 = forward<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>const&>
                     ((type *)param_1);
  ptVar2 = get<0u,Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                     (ppVar1);
  return ptVar2;
}
