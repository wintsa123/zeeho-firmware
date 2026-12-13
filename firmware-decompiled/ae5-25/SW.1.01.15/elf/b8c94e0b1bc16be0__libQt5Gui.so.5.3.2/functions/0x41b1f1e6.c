// 功能：读取 QTextLine 的位置。
// 名称：position
// 地址：0x41b1f1e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::position() const */

undefined8 __thiscall QTextLine::position(QTextLine *this)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  undefined4 uVar3;
  float fVar4;

  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  fVar4 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar2 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(fVar2 * 0.015625,fVar4 * 0.015625);
}
