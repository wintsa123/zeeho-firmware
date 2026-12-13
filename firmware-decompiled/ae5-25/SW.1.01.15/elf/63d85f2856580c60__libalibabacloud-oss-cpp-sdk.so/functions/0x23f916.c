// 功能：new_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x23f916
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>
   >, std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char> > >,
   (__gnu_cxx::_Lock_policy)2> >::allocate(unsigned int, void const*) */

void * __gnu_cxx::
       new_allocator<std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>>
       ::allocate(uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new((int)param_2 * 0x38);
  return pvVar1;
}
