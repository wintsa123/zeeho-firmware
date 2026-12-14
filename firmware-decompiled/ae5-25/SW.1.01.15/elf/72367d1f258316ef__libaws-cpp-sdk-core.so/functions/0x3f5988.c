// 功能：调用 equal_to<string_view> 对键做相等比较的小工具（_S_equals），返回布尔结果。
// 名称：_S_equals
// 地址：0x3f5988
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Equal_helper<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> > const,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   std::__detail::_Select1st, std::equal_to<Aws::Crt::basic_string_view<char, std::char_traits<char>
   > >, unsigned int, false>::_S_equals(std::equal_to<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > const&, std::__detail::_Select1st const&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> > const&, unsigned int,
   std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >, false>*)
    */

undefined4
std::__detail::
_Equal_helper<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,unsigned_int,false>
::_S_equals(equal_to *param_1,_Select1st *param_2,basic_string_view *param_3,uint param_4,
           _Hash_node *param_5)

{
  pair *ppVar1;
  basic_string_view *pbVar2;
  undefined4 uVar3;

  ppVar1 = (pair *)_Hash_node_value_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                   ::_M_v((_Hash_node_value_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                           *)param_5);
  pbVar2 = (basic_string_view *)_Select1st::operator()(param_2,ppVar1);
  uVar3 = equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator()
                    ((equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)param_1,
                     param_3,pbVar2);
  return uVar3;
}
