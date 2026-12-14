// 功能：string_view 区间整体重定位分派：按元素是否可平凡搬移选择 _S_relocate 路径。
// 名称：__relocate_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3f560c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::basic_string_view<char, std::char_traits<char> >*
   std::__relocate_a<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&) */

basic_string_view *
std::
__relocate_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
          (basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
          StlAllocator *param_4)

{
  basic_string_view *pbVar1;
  basic_string_view *pbVar2;
  basic_string_view *pbVar3;

  pbVar1 = __niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>(param_1);
  pbVar2 = __niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>(param_2);
  pbVar3 = __niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>(param_3);
  pbVar1 = __relocate_a_1<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                     (pbVar1,pbVar2,pbVar3,param_4);
  return pbVar1;
}
