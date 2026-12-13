// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_display_osd0
// 地址：0xc041be8c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_osd0(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800014 = 0x90000;
    _DAT_f0800018 = 0x100000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800014 = 0x90009;
    _DAT_f0800018 = 0x100010;
    return 0;
  }
  printk(&DAT_c074c87c,"psu_display_osd0",0x66,_DAT_f0800014);
  printk(&DAT_c074c8a0,"psu_display_osd0",0x67,_DAT_f0800018);
  return 1;
}
