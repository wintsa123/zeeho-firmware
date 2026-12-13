// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x219b1a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned long long> >
   >::deallocate(std::allocator<std::_Rb_tree_node<unsigned long long> >&,
   std::_Rb_tree_node<unsigned long long>*, unsigned int) */

void std::allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::deallocate
               (allocator *param_1,_Rb_tree_node *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::deallocate
            ((_Rb_tree_node *)param_1,(uint)param_2);
  return;
}
