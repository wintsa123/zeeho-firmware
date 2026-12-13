// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x233d40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> >
   >::deallocate(std::allocator<std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int> >&, std::pair<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, int>*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
     ::deallocate(allocator *param_1,pair *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  deallocate((pair *)param_1,(uint)param_2);
  return;
}
