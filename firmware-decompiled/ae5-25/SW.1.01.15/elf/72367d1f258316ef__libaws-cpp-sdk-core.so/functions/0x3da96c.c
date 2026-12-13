// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3da96c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false> >::deallocate(std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>,
   false>*, unsigned int) */

void __gnu_cxx::
     new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
     deallocate(_Hash_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
