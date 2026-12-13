// 功能：功能未能确认；可见将 param_1 写入 DAT_00055388 的操作。
// 名称：__sanitizer_set_report_fd
// 地址：0x1e5c4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_report_fd(undefined4 param_1)

{
  DAT_00055388 = param_1;
  DAT_0005738c = FUN_00020938();
  return;
}
