// 功能：功能未能确认。
// 名称：_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3e2568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, int) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::
     _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
               (StlAllocator *param_1,basic_string_view *param_2,int param_3)

{
  __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
  destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>((basic_string_view *)param_1);
  return;
}
