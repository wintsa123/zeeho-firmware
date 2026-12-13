// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3e24dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::destroy<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
               (StlAllocator *param_1,basic_string_view *param_2)

{
  _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
            (param_1,param_2,0);
  return;
}
