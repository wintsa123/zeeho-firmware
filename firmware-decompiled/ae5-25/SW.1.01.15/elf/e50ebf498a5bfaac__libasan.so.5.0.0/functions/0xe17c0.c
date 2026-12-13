// 功能：功能未能确认；可见将 param_1 写入 DAT_0012f960 的操作。
// 名称：__sanitizer_set_report_fd
// 地址：0xe17c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_report_fd(undefined4 param_1)

{
  DAT_0012f960 = param_1;
  DAT_00131964 = FUN_000e3af4();
  return;
}
