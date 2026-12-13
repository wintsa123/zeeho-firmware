// 功能：QFont：设置 WordSpacing。
// 名称：setWordSpacing
// 地址：0x41b0b116
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::setWordSpacing(float) */

void __thiscall QFont::setWordSpacing(QFont *this,float param_1)

{
  int iVar1;

  iVar1 = VectorFloatToSignedFixed(param_1,0x20,6);
  if ((-1 < *(int *)(this + 4) << 0x11) || (iVar1 != *(int *)(*(int *)this + 0x40))) {
    QFontPrivate::detachButKeepEngineData(this);
    *(int *)(*(int *)this + 0x40) = iVar1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x4000;
  }
  return;
}
