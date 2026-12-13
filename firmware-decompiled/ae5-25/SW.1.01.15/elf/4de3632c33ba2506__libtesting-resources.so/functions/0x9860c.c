// 功能：通过过程链接表转发对 testing::TestResult::set_start_timestamp 的调用。
// 名称：set_start_timestamp
// 地址：0x9860c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestResult::set_start_timestamp(longlong param_1)

{
  set_start_timestamp(param_1);
  return;
}
