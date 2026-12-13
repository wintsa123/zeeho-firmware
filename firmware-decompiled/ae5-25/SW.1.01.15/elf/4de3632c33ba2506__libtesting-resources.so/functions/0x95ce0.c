// 功能：通过过程链接表转发对 testing::TestResult::set_elapsed_time 的调用。
// 名称：set_elapsed_time
// 地址：0x95ce0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::TestResult::set_elapsed_time(longlong param_1)

{
  set_elapsed_time(param_1);
  return;
}
