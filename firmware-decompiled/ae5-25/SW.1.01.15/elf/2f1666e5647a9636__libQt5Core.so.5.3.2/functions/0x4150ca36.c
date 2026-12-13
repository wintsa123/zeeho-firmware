// 功能：功能未能确认；函数体调用了 FUN_4150c068。
// 名称：lineBreakClass
// 地址：0x4150ca36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnicodeTables::lineBreakClass(unsigned int) */

undefined1 QUnicodeTables::lineBreakClass(uint param_1)

{
  int iVar1;

  iVar1 = FUN_4150c068(param_1);
  return *(undefined1 *)(iVar1 + 0x12);
}
