// 功能：构造 _Alloc_node 对象。
// 名称：_Alloc_node
// 地址：0x339264
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_Alloc_node::_Alloc_node(std::_Rb_tree<int, std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType>, std::_Select1st<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >, std::less<int>, std::allocator<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> > >&) */

_Alloc_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_Alloc_node::_Alloc_node(_Alloc_node *this,_Rb_tree *param_1)

{
  *(_Rb_tree **)this = param_1;
  return this;
}
