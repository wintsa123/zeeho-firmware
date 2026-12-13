// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<int,Aws::Monitoring::HttpClientMetricsType,true>
// 地址：0x2e743c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
pair<int,Aws::Monitoring::HttpClientMetricsType,true>
          (pair<int,Aws::Monitoring::HttpClientMetricsType> *this,int *param_1,
          HttpClientMetricsType *param_2)

{
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(this,param_1,param_2);
  return;
}
