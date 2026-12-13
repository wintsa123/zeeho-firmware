// 功能：功能未能确认；可见对 printk、__wake_up 的调用。
// 名称：iap_ioctl
// 地址：0xc05dfec0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dfef4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 iap_ioctl(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (((param_2 & 0xffff) >> 8 != 0x69) || (2 < (param_2 & 0xff))) {
    return 0xffffffe7;
  }
  if (param_2 != 0x6900) {
    return 0xffffffea;
  }
  if (*_DAT_c084a838 == 0) {
    *(undefined4 *)(&DAT_c084a864 + (uint)DAT_c084a93c * 8) = 0xffffffff;
    printk(&DAT_c077855c,"iap_ioctl",0xec,0x80000000,param_4);
    __wake_up(&DAT_c084a840,3,1,0);
    return 0;
  }
  printk(&DAT_c077855c,"iap_ioctl",0xef,&DAT_c082a738,param_4);
  return 0;
}
