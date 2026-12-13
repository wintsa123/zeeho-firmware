// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_media_imgdec_q
// 地址：0xc041c940
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_media_imgdec_q(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f080000c = 0x80000000;
    _DAT_f0800010 = 0xf0000;
    _DAT_f0800f1c = 0x200000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f080000c = 0x80008000;
    _DAT_f0800010 = 0xf000f;
    return 0;
  }
  printk(&DAT_c074ca34,"psu_media_imgdec_q",0xa6,_DAT_f080000c,param_4);
  printk(&DAT_c074cac4,"psu_media_imgdec_q",0xa7,_DAT_f0800010);
  printk(&DAT_c074cae8,"psu_media_imgdec_q",0xa8,_DAT_f0800f1c);
  return 1;
}
