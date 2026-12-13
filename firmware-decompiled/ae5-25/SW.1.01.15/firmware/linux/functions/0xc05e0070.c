// 功能：功能未能确认；可见对 printk、__wake_up 的调用。
// 名称：iap_ean_ioctl
// 地址：0xc05e0070
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e00a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ean_ioctl(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (((param_2 & 0xffff) >> 8 != 0x69) || (2 < (param_2 & 0xff))) {
    return 0xffffffe7;
  }
  if (param_2 != 0x6900) {
    return 0xffffffea;
  }
  if (*_DAT_c084a838 == 0) {
    *(undefined4 *)(&DAT_c084a8dc + (uint)DAT_c084a93c * 8) = 0xffffffff;
    printk(&DAT_c0779488,"iap_ean_ioctl",7,0xc0000000,param_4);
    __wake_up(0xc084a810,3,1,0);
    return 0;
  }
  printk(&DAT_c07794a0,"iap_ean_ioctl",*_DAT_c084a838,&DAT_c082a738,param_4);
  return 0;
}
