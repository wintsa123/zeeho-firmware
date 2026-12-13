// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x228f94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::deallocate(std::__detail::_Hash_node_base**,
   unsigned int) */

void __gnu_cxx::new_allocator<std::__detail::_Hash_node_base*>::deallocate
               (_Hash_node_base **param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
