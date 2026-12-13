// 功能：功能未能确认；函数体调用了 FUN_41b1dfc0。
// 名称：textDirection
// 地址：0x41b211f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::textDirection() const */

uint QTextInlineObject::textDirection(void)

{
  undefined4 *in_r0;
  int iVar1;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(in_r0[1] + 0x5c),*in_r0);
  return (*(ushort *)(iVar1 + 4) & 0xff) >> 7;
}
