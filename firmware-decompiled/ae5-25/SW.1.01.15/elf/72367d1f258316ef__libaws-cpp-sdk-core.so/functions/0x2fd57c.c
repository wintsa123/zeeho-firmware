// 功能：通过过程链接表转发对 std::_Rb_tree_const_iterator::_Rb_tree_const_iterator 的调用。
// 名称：_Rb_tree_const_iterator
// 地址：0x2fd57c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree_const_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
_Rb_tree_const_iterator
          (_Rb_tree_const_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
           *this,_Rb_tree_iterator *param_1)

{
  _Rb_tree_const_iterator(this,param_1);
  return;
}
