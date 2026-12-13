// 功能：功能未能确认；可见对 VectorSignedFixedToFloat 的调用。
// 名称：naturalTextWidth
// 地址：0x41b1f186
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::naturalTextWidth() const */

undefined4 QTextLine::naturalTextWidth(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 0x18),0x20,6);
  return uVar2;
}
