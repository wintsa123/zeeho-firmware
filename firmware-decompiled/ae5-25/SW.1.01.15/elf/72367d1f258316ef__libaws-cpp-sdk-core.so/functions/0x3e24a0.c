// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x3e24a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_M_deallocate(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, unsigned int) */

void __thiscall
std::
_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_M_deallocate(_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                *this,basic_string_view *param_1,uint param_2)

{
  if (param_1 != (basic_string_view *)0x0) {
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
    ::deallocate((StlAllocator *)this,param_1,param_2);
  }
  return;
}
