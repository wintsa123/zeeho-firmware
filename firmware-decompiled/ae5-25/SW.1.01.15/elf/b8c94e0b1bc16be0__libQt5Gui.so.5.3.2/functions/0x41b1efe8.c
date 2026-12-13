// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：rect
// 地址：0x41b1efe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::rect() const */

float __thiscall QTextLine::rect(QTextLine *this)

{
  int iVar1;
  undefined4 uVar2;
  uint in_fpscr;
  undefined4 uVar3;
  float fVar4;

  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xc),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_41b2279e();
  VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return fVar4 * 0.015625;
}
