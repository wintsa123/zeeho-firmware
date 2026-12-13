// 功能：QChar：判断是否为 Letter_helper。
// 名称：isLetter_helper
// 地址：0x4150cad6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::isLetter_helper(unsigned int) */

uint QChar::isLetter_helper(uint param_1)

{
  sbyte *psVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    psVar1 = (sbyte *)FUN_4150c068();
    uVar2 = 0x7c000 >> *psVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
