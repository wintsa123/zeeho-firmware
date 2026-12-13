// 功能：通过过程链接表转发对 std::_Rb_tree::_Rb_tree_impl::_Rb_tree_impl 的调用。
// 名称：_Rb_tree_impl
// 地址：0x2f3430
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::_Rb_tree_impl<std::less<int>,true>::_Rb_tree_impl
          (_Rb_tree_impl<std::less<int>,true> *this,less *param_1,allocator *param_2)

{
  _Rb_tree_impl(this,param_1,param_2);
  return;
}
