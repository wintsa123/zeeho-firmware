// 功能：仅调用红黑树节点值的析构函数（销毁 pair<int_const,Aws::Monitoring::HttpClientMetricsType>）
// 名称：_M_destroy_node
// 地址：0x3399a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_M_destroy_node(_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
                   _M_valptr((_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                              *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>>
  ::destroy<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>(paVar1,ppVar2);
  return;
}
