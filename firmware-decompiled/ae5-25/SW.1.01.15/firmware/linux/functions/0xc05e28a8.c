// 功能：功能未能确认；可见对 printk、__wake_up 的调用。
// 名称：iap_ean_disc
// 地址：0xc05e28a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e28e6) */

void iap_ean_disc(void)

{
  *(undefined4 *)(&DAT_c084a8dc + (uint)DAT_c084a93c * 8) = 0xffffffff;
  printk(&DAT_c077860c,"iap_ean_disc",0x138);
  DAT_c084a824 = 1;
  __wake_up(0xc084a818,3,1,0);
  printk(&DAT_c077a130);
  return;
}
