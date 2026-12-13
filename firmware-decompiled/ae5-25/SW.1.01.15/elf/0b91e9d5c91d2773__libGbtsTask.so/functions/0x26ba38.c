// 功能：功能未能确认；可见将 1 写入 DAT_0047f3a4 的操作。
// 名称：sm_privacy_init
// 地址：0x26ba38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026ba60) */

void sm_privacy_init(void)

{
  DAT_0047f3a4 = 1;
  DAT_0047f3a0 = 0;
  return;
}
