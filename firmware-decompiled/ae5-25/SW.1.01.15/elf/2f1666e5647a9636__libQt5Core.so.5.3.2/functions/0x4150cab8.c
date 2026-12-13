// 功能：QChar：判断是否为 Symbol。
// 名称：isSymbol
// 地址：0x4150cab8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::isSymbol(unsigned int) */

uint QChar::isSymbol(uint param_1)

{
  sbyte *psVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    psVar1 = (sbyte *)FUN_4150c068();
    uVar2 = 0x3c000000 >> *psVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
