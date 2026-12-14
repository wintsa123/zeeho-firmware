// 功能：对 Aws::Crt::basic_string_view<char> 迭代器区间 [first,last) 逐元素调用 allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char>>>::destroy：用给定分配器销毁 Aws::Crt::basic_string_view<char> 对象（如 basic_string_view 的析构为空操作），不归还存储。
// 名称：_Destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x3e23ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Crt::basic_string_view<char, std::char_traits<char> >*,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >(Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> >*, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >&) */

void std::
     _Destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
               (basic_string_view *param_1,basic_string_view *param_2,StlAllocator *param_3)

{
  basic_string_view *pbVar1;
  basic_string_view *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 8) {
    pbVar1 = __addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
    ::destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_3,pbVar1);
  }
  return;
}
