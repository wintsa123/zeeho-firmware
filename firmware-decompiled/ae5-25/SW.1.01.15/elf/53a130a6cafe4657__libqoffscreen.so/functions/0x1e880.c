// 功能：功能未能确认；可见调用方 QFontEngineFT::stringToCMap。
// 名称：FUN_0001e880
// 地址：0x1e880
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

uint FUN_0001e880(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;

  puVar2 = *(ushort **)(param_1 + 4);
  *(ushort **)(param_1 + 4) = puVar2 + 1;
  uVar3 = (uint)*puVar2;
  if (uVar3 - 0xd800 < 0x800) {
    if ((((uVar3 & 0xfffffc00) == 0xd800) && (puVar2 + 1 < *(ushort **)(param_1 + 8))) &&
       (uVar1 = puVar2[1], (uVar1 & 0xfffffc00) == 0xdc00)) {
      *(ushort **)(param_1 + 4) = puVar2 + 2;
      param_2 = uVar1 + 0xfca02400 + uVar3 * 0x400;
    }
  }
  else {
    param_2 = uVar3;
  }
  return param_2;
}
