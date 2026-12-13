// 功能：功能未能确认；可见对 printk 的调用。
// 名称：sp_bootup_prot_get_range
// 地址：0xc0417368
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_bootup_prot_get_range(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 < _DAT_c08362dc) {
    *param_3 = *(undefined4 *)(&DAT_c08362e0 + param_1 * 8);
    *param_2 = *(undefined4 *)(&DAT_c08362e4 + param_1 * 8);
    return 0;
  }
  printk(&DAT_c074b158,"sp_bootup_prot_get_range",param_1);
  return 0xffffffea;
}
