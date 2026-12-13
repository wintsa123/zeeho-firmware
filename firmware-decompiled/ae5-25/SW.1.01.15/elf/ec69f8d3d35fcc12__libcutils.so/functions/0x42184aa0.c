// 功能：功能未能确认；可见将 param_1 写入 DAT_421982b5 的操作。
// 名称：atrace_set_debuggable
// 地址：0x42184aa0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void atrace_set_debuggable(undefined1 param_1)

{
  DAT_421982b5 = param_1;
  (*(code *)&LAB_4218304c)();
  return;
}
