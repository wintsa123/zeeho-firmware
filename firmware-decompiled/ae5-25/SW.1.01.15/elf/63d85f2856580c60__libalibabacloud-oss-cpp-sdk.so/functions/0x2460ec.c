// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<long_const,long>>
// 地址：0x2460ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<long const, long> > >
   >::destroy<std::pair<long const, long> >(std::allocator<std::_Rb_tree_node<std::pair<long const,
   long> > >&, std::pair<long const, long>*) */

void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<long_const,long>>>>::
     destroy<std::pair<long_const,long>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::
  destroy<std::pair<long_const,long>>((pair *)param_1);
  return;
}
