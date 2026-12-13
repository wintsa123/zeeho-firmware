// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>*&>
// 地址：0x33a362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType> >*&
   std::forward<std::_Rb_tree_node<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >*&>(std::remove_reference<std::_Rb_tree_node<std::pair<int const,
   Aws::Monitoring::HttpClientMetricsType> >*&>::type&) */

_Rb_tree_node **
std::forward<std::_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>*&>
          (type *param_1)

{
  return (_Rb_tree_node **)param_1;
}
