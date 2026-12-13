// 功能：通过过程链接表转发对 std::_Rb_tree_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2ef7a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator++
          (_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  operator++(this);
  return;
}
