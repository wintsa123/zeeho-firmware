// 功能：allocator_traits<StlAllocator<string_view> const>::max_size：返回 const 分配器的最大元素数。
// 名称：_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
// 地址：0x3f5ab4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.max_size)())
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >
   >::_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   > const>(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   const&, int) */

undefined4
std::
allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::
_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
          (StlAllocator *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
          max_size();
  return uVar1;
}
