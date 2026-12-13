// 功能：功能未能确认；函数体调用了 FUN_41b22946。
// 名称：leadingIncluded
// 地址：0x41b1f174
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::leadingIncluded() const */

byte QTextLine::leadingIncluded(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  return *(byte *)(iVar1 + 0x2b) >> 7;
}
