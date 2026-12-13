// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
// 地址：0x2f0ebc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pair * std::forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>
                 (type *param_1)

{
  pair *ppVar1;

  ppVar1 = forward<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>const&>(param_1);
  return ppVar1;
}
