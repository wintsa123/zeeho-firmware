// 功能：功能未能确认；函数体调用了 FUN_4150c068。
// 名称：graphemeBreakClass
// 地址：0x4150ca12
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTables::graphemeBreakClass(unsigned int) */

byte QUnicodeTables::graphemeBreakClass(uint param_1)

{
  int iVar1;

  iVar1 = FUN_4150c068(param_1);
  return *(byte *)(iVar1 + 0x10) & 0xf;
}
