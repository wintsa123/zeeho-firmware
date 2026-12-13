// 功能：功能未能确认。
// 名称：FUN_00023edc
// 地址：0x23edc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00023edc(void)

{
  int iVar1;

  iVar1 = DAT_00133138 * 0x34769;
  DAT_00133138 = DAT_00133138 + 0x47;
  return ((iVar1 + 0x269ec3U & 0x7fffffff) >> 0x10) % 100;
}
