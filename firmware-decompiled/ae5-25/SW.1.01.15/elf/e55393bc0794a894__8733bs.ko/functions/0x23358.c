// 功能：功能未能确认；可见返回表达式 param_1 + 0xa9。
// 名称：FUN_00023358
// 地址：0x23358
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte FUN_00023358(char param_1)

{
  byte bVar1;

  bVar1 = param_1 - 0x30;
  if (9 < bVar1) {
    if ((byte)(param_1 + 0x9fU) < 6) {
      return param_1 + 0xa9;
    }
    if ((byte)(param_1 + 0xbfU) < 6) {
      return param_1 - 0x37;
    }
    bVar1 = 0xff;
  }
  return bVar1;
}
