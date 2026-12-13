// 功能：功能未能确认；可见将 0xab01 写入 _DAT_f0800630 的操作。
// 名称：sp_wd_suspend
// 地址：0xc05f05e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_wd_suspend(void)

{
  _DAT_f0800630 = 0xab01;
  return 0;
}
