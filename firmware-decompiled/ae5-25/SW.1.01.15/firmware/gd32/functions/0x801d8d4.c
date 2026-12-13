// 功能：功能未能确认；写入全局状态 0x20001564、0x20001568；可见读取计时值。
// 名称：FUN_0801d8d4
// 地址：0x801d8d4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801d8d4(uint param_1)

{
  byte *pbVar2;
  byte *pbVar1;

  pbVar2 = &DAT_0804fcd8;
  do {
    pbVar1 = pbVar2 + 1;
    if (*pbVar2 == param_1) {
      _DAT_20001564 = FUN_0803e584();
      DAT_20001568 = 1;
      return;
    }
    pbVar2 = pbVar1;
  } while (pbVar1 != &DAT_0804fce5);
  return;
}
