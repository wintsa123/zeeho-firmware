// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int,Aws::Monitoring::HttpClientMetricsType,true>
// 地址：0x2f2074
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
pair<int,Aws::Monitoring::HttpClientMetricsType,true>
          (pair<int_const,Aws::Monitoring::HttpClientMetricsType> *this,pair *param_1)

{
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(this,param_1);
  return;
}
