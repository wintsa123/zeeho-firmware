// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::deallocate 的调用。
// 名称：deallocate
// 地址：0x16b0a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::deallocate
               (_Rb_tree_node *param_1,uint param_2)

{
  deallocate(param_1,param_2);
  return;
}
