// 功能：检查 FRAME0。
// 名称：check_FRAME0
// 地址：0x10850
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

uint check_FRAME0(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if ((*param_1 & 0xe) != 0) {
    printk(&_LC0,"check_FRAME0",199,uVar1 & 0xf);
    return 0;
  }
  if (((uVar1 & 0x7f) >> 4) - 1 < 4) {
    return 1;
  }
  printk(&_LC1,"check_FRAME0",0xcc);
  return uVar1 & 0xe;
}
