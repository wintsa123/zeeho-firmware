// 功能：功能未能确认；函数体调用了 FUN_41b22946。
// 名称：textStart
// 地址：0x41b1f22c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::textStart() const */

undefined4 QTextLine::textStart(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  return *(undefined4 *)(iVar1 + 0x20);
}
