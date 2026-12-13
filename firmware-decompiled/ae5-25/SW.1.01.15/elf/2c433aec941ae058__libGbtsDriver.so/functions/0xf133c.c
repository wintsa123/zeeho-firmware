// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f133c
// 地址：0xf133c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f133c(void)

{
  byte *pbVar1;

  pbVar1 = (byte *)(*(code *)0x180011)();
  _DAT_00000618 = pbVar1;
  if ((DAT_00000626 != '\a') && (DAT_00000626 != '\b')) {
    _DAT_00000620 = pbVar1;
    return;
  }
  thunk_EXT_FUN_100b854a(0x548,0x54);
  DAT_00057454 = 0;
  DAT_00057458 = 0;
  _DAT_00000620 = (byte *)0x0;
  if ((DAT_0000061d != 0) && ((*pbVar1 & 0x3f) < DAT_0000061d)) {
    FUN_000f118c();
  }
  _DAT_00000620 = (byte *)_DAT_0000054c;
  return;
}
