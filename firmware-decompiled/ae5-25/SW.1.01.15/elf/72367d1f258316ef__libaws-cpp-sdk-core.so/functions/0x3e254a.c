// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3e254a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::deallocate(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&, Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   unsigned int) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::deallocate(StlAllocator *param_1,basic_string_view *param_2,uint param_3)

{
  Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::deallocate
            ((basic_string_view *)param_1,(uint)param_2);
  return;
}
