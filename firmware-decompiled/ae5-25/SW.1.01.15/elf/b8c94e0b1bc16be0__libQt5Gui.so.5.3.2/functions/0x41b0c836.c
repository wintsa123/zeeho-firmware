// 功能：实现 lineThickness：处理相关业务逻辑；调用 QFontEngine::lineThickness、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：lineThickness
// 地址：0x41b0c836
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::lineThickness() const */

undefined8 __thiscall QFontEngine::lineThickness(QFontEngine *this)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;
  int iVar3;

  fVar2 = (float)VectorSignedToFloat((byte)this[0x23] & 0x7f,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = (int)(fVar2 * *(float *)(this + 0x1c));
  iVar1 = iVar3 / 700;
  if (iVar3 - 0x41aU < 0x15e) {
    iVar1 = 2;
  }
  else if (iVar1 == 0) {
    iVar1 = 1;
  }
  return CONCAT44(iVar3 * 0x5d9f7391,iVar1 << 6);
}
