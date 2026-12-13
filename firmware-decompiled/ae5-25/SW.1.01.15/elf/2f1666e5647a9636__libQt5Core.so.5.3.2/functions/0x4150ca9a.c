// 功能：QChar：判断是否为 Punct。
// 名称：isPunct
// 地址：0x4150ca9a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::isPunct(unsigned int) */

uint QChar::isPunct(uint param_1)

{
  sbyte *psVar1;
  uint uVar2;

  if (param_1 < 0x110000) {
    psVar1 = (sbyte *)FUN_4150c068();
    uVar2 = 0x3f80000 >> *psVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
