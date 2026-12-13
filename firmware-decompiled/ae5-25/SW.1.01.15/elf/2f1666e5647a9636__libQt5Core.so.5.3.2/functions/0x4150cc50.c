// 功能：功能未能确认；检查条件 param_1 < 0x110000。
// 名称：joining
// 地址：0x4150cc50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::joining(unsigned int) */

undefined1 QChar::joining(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    iVar1 = FUN_4150c068();
    uVar2 = (*(byte *)(iVar1 + 3) & 7) - 1 & 0xff;
    if (uVar2 < 3) {
      return (&DAT_4162195e)[uVar2];
    }
  }
  return 0;
}
