// 功能：实现 xHeight：处理相关业务逻辑；调用 QFontMetricsF::xHeight、QFontPrivate::engineForScript、QFontPrivate::smallCapsFontPrivate、VectorSignedToFloat，根据条件分支处理，返回处理结果。
// 名称：xHeight
// 地址：0x41b12d26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::xHeight() const */

float __thiscall QFontMetricsF::xHeight(QFontMetricsF *this)

{
  int *piVar1;
  QFontPrivate *this_00;
  undefined4 uVar2;
  code *pcVar3;
  uint in_fpscr;
  float fVar4;

  piVar1 = (int *)QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  if ((*(byte *)(*(int *)this + 0x38) & 0xe0) == 0x60) {
    this_00 = (QFontPrivate *)QFontPrivate::smallCapsFontPrivate();
    piVar1 = (int *)QFontPrivate::engineForScript(this_00,2);
    pcVar3 = *(code **)(*piVar1 + 0x78);
  }
  else {
    pcVar3 = *(code **)(*piVar1 + 0x84);
  }
  uVar2 = (*pcVar3)();
  fVar4 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  return fVar4 * 0.015625;
}
