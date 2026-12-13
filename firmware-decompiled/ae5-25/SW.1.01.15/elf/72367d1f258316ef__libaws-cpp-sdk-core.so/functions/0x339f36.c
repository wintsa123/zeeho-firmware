// 功能：_Rb_tree_iterator：执行递增操作。
// 名称：operator++
// 地址：0x339f36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator++
          (_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
