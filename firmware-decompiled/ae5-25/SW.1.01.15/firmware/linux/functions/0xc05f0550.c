// 功能：功能未能确认；可见将 0xab01 写入 _DAT_f0800630 的操作。
// 名称：sp_wd_start
// 地址：0xc05f0550
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_wd_start(int param_1)

{
  _DAT_f0800634 = *(int *)(param_1 + 0x1c) * 0x15f9;
  _DAT_f0800630 = 0xab01;
  return 0;
}
