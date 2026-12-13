// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_media_mfd_q
// 地址：0xc041c844
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_media_mfd_q(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    _DAT_f0800008 = 0xc0000000;
    _DAT_f080000c = 0x70000;
    _DAT_f080001c = 0xfffc0000;
    _DAT_f0800020 = 0x30000;
    _DAT_f0800f08 = 0x20000000;
    return 0;
  }
  if (param_1 == 1) {
    _DAT_f0800008 = 0xc000c000;
    _DAT_f080000c = 0x70007;
    _DAT_f080001c = 0xfffcfffc;
    _DAT_f0800020 = 0x30003;
    return 0;
  }
  printk(&DAT_c074ca10,"psu_media_mfd_q",0x32,_DAT_f0800008,param_4);
  printk(&DAT_c074ca34,"psu_media_mfd_q",0x33,_DAT_f080000c);
  printk(&DAT_c074ca58,"psu_media_mfd_q",0x34,_DAT_f080001c);
  printk(&DAT_c074ca7c,"psu_media_mfd_q",0x35,_DAT_f0800020);
  printk(&DAT_c074caa0,"psu_media_mfd_q",0x36,_DAT_f0800f08);
  return 1;
}
