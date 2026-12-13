// 功能：功能未能确认；函数体调用了 FUN_41b1dfc0。
// 名称：textPosition
// 地址：0x41b211a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::textPosition() const */

undefined4 QTextInlineObject::textPosition(void)

{
  undefined4 *in_r0;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_41b1dfc0(*(undefined4 *)(in_r0[1] + 0x5c),*in_r0);
  return *puVar1;
}
