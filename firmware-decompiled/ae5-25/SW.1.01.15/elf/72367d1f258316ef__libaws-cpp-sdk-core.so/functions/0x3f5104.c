// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x3f5104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::allocate(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&, unsigned int) */

undefined4
std::
allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::
allocate(StlAllocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}
