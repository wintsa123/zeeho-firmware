// 功能：实现 __asan_report_error：输出日志或调试信息；调用 FUN_000d7bcc。
// 名称：__asan_report_error
// 地址：0xd7d14
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_report_error(void)

{
  undefined1 auStack_20 [4];
  undefined1 *local_1c;

  local_1c = auStack_20;
  FUN_000d7bcc();
  return;
}
