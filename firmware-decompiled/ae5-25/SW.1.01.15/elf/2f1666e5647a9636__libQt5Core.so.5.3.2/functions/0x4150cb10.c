// 功能：QChar：判断是否为 LetterOrNumber_helper。
// 名称：isLetterOrNumber_helper
// 地址：0x4150cb10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::isLetterOrNumber_helper(unsigned int) */

uint QChar::isLetterOrNumber_helper(uint param_1)

{
  sbyte *psVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    psVar1 = (sbyte *)FUN_4150c068();
    uVar2 = 0x7c038 >> *psVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
