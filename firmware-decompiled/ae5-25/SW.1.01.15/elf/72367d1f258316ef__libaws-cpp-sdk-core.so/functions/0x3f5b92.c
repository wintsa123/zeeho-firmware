// 功能：功能未能确认；可见对 select_on_container_copy_construction 的调用。
// 名称：_S_select_on_copy
// 地址：0x3f5b92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::_S_select_on_copy(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > const&) */

__alloc_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
* __thiscall
__gnu_cxx::
__alloc_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
::_S_select_on_copy(__alloc_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
                    *this,StlAllocator *param_1)

{
  std::
  allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::select_on_container_copy_construction
            ((allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
              *)this,param_1);
  return this;
}
