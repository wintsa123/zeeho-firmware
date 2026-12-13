// 功能：读取 QTextLine 的x 坐标。
// 名称：x
// 地址：0x41b1f0c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::x() const */

undefined4 QTextLine::x(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 0xc),0x20,6);
  return uVar2;
}
