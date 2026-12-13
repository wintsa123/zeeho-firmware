// 功能：QChar：判断是否为 Space_helper。
// 名称：isSpace_helper
// 地址：0x4150ca60
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::isSpace_helper(unsigned int) */

uint QChar::isSpace_helper(uint param_1)

{
  sbyte *psVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    psVar1 = (sbyte *)FUN_4150c068();
    uVar2 = 0x1c0 >> *psVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
