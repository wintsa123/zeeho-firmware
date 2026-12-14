// 功能：整体重定位 string_view 区间：对可平凡重定位元素调用 _S_relocate 搬移到新存储并返回目标尾。
// 名称：_S_do_relocate
// 地址：0x3f5122
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_S_do_relocate(Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&, std::integral_constant<bool, true>) */

basic_string_view *
std::
vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_S_do_relocate(basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
                StlAllocator *param_4)

{
  basic_string_view *pbVar1;

  pbVar1 = __relocate_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                     (param_1,param_2,param_3,param_4);
  return pbVar1;
}
