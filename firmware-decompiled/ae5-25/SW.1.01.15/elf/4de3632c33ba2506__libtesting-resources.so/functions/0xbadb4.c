// 功能：TestResult：设置 start_timestamp。
// 名称：set_start_timestamp
// 地址：0xbadb4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestResult::set_start_timestamp(long long) */

void testing::TestResult::set_start_timestamp(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x40) = in_r2;
  *(undefined4 *)((int)param_1 + 0x44) = in_r3;
  return;
}
