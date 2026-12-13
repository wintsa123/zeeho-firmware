// 功能：通过过程链接表转发对 std::_Rb_tree::end 的调用。
// 名称：end
// 地址：0x305570
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
::end(_Rb_tree<int,std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>,std::_Select1st<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
      *this)

{
  end(this);
  return;
}
