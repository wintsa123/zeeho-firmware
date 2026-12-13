// 功能：功能未能确认；可见对 printk、__wake_up 的调用。
// 名称：iap_disc
// 地址：0xc05e17c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05e180e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void iap_disc(void)

{
  undefined1 *puVar1;

  *(undefined4 *)(&DAT_c084a864 + (uint)DAT_c084a93c * 8) = 0xffffffff;
  printk(&DAT_c077855c,"iap_disc",0x11f);
  puVar1 = &DAT_c084a840;
  _DAT_c084a9c4 = 0;
  DAT_c084a854 = 1;
  if (_DAT_c084a840 == &DAT_c084a840) {
    puVar1 = (undefined1 *)0xc084a848;
  }
  __wake_up(puVar1,3);
  printk(&DAT_c0779c00);
  return;
}
