// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_display_venc_vdacif
// 地址：0xc041c2b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_venc_vdacif(int param_1)

{
  if (param_1 == 0) {
    _DAT_f0800018 = 0x40000000;
    _DAT_f080001c = 0x10000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800018 = 0x40004000;
    _DAT_f080001c = 0x10001;
    return 0;
  }
  printk(&DAT_c074c8a0,"psu_display_venc_vdacif",0x3ac,_DAT_f0800018);
  printk(&DAT_c074c8e8,"psu_display_venc_vdacif",0x3ad,_DAT_f080001c);
  return 1;
}
