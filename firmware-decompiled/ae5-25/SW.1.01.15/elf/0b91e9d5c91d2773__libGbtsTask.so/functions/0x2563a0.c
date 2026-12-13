// 功能：功能未能确认；可见将 0x1810 写入 DAT_0047f314 的操作。
// 名称：sdc_fn_terminate_primative
// 地址：0x2563a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002563de) */

void sdc_fn_terminate_primative(void)

{
  DAT_0047f314 = 0x1810;
  DAT_0047f338 = 1;
  DAT_0047f316 = 1;
  return;
}
