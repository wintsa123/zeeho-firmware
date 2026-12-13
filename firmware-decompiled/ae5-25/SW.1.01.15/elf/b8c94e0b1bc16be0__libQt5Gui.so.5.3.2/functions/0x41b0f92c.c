// 功能：功能未能确认；可见调用方 QFontEngineMulti::stringToCMap。
// 名称：FUN_41b0f92c
// 地址：0x41b0f92c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0f92c(int param_1)

{
  ushort uVar1;
  ushort *puVar2;

  puVar2 = *(ushort **)(param_1 + 4);
  uVar1 = *puVar2;
  *(ushort **)(param_1 + 4) = puVar2 + 1;
  if ((((uVar1 & 0xfc00) == 0xd800) && (puVar2 + 1 != *(ushort **)(param_1 + 8))) &&
     ((puVar2[1] & 0xfc00) == 0xdc00)) {
    *(ushort **)(param_1 + 4) = puVar2 + 2;
  }
  return;
}
