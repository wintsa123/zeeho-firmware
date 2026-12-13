// 功能：读取 QTextLine 的y 坐标。
// 名称：y
// 地址：0x41b1f0d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::y() const */

undefined4 QTextLine::y(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b22946(in_r0[1],*in_r0);
  uVar2 = VectorSignedFixedToFloat(*(undefined4 *)(iVar1 + 0x10),0x20,6);
  return uVar2;
}
