// 功能：返回表达式 DAT_0015ddc8 != 0 的值。
// 名称：__asan_report_present
// 地址：0xd7d9c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

bool __asan_report_present(void)

{
  return DAT_0015ddc8 != 0;
}
