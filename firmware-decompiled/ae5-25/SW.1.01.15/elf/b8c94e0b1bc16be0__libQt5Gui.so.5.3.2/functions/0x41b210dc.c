// 功能：读取 QTextInlineObject 的宽度。
// 名称：width
// 地址：0x41b210dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::width() const */

undefined4 QTextInlineObject::width(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(in_r0[1] + 0x5c),*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 0x14),0x20,6);
  return uVar2;
}
