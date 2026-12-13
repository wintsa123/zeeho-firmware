// 功能：_Rb_tree_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0x33899c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, Aws::Monitoring::HttpClientMetricsType>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::operator->
          (_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::_M_valptr
                    (*(_Rb_tree_node<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> **
                      )this);
  return uVar1;
}
