// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x339fb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >
   >::deallocate(std::allocator<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >&, std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>>
     ::deallocate(allocator *param_1,_Rb_tree_node *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>::
  deallocate((_Rb_tree_node *)param_1,(uint)param_2);
  return;
}
