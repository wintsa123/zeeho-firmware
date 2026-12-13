// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2474c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long const, long> >
   >::deallocate(std::_Rb_tree_node<std::pair<long const, long> >*, unsigned int) */

void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::deallocate
               (_Rb_tree_node *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
