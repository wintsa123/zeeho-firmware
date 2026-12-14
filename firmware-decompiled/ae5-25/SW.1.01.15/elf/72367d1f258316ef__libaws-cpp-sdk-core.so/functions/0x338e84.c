// 功能：递归销毁红黑树子树中的所有节点（pair<int_const,Aws::Monitoring::HttpClientMetricsType> 值）并释放节点内存
// 名称：_M_erase
// 地址：0x338e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, Aws::Monitoring::HttpClientMetricsType>,
   std::_Select1st<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >, std::less<int>,
   std::allocator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >*)
    */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *local_18;

  local_18 = (_Rb_tree_node_base *)param_1;
  while (local_18 != (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node *)_S_right(local_18);
    _M_erase(this,p_Var1);
    p_Var2 = (_Rb_tree_node_base *)_S_left(local_18);
    _M_drop_node(this,(_Rb_tree_node *)local_18);
    local_18 = p_Var2;
  }
  return;
}
