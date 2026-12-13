// 功能：功能未能确认；可见对 QFont::QFont、QFont::pointSizeF 的调用。
// 名称：smallCapsFontPrivate
// 地址：0x41b0a9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::smallCapsFontPrivate() const */

int QFontPrivate::smallCapsFontPrivate(void)

{
  QFontPrivate *in_r0;
  int iVar1;
  float fVar2;
  QFontPrivate *local_18 [2];

  iVar1 = *(int *)(in_r0 + 0x44);
  if (iVar1 == 0) {
    local_18[0] = in_r0;
    QFont::QFont((QFont *)local_18,in_r0);
    fVar2 = (float)QFont::pointSizeF((QFont *)local_18);
    if (fVar2 <= 0.0) {
      iVar1 = QFont::pixelSize((QFont *)local_18);
      QFont::setPixelSize((QFont *)local_18,(iVar1 * 7 + 5) / 10);
    }
    else {
      QFont::setPointSizeF((QFont *)local_18,fVar2 * 0.7);
    }
    *(QFontPrivate **)(in_r0 + 0x44) = local_18[0];
    if (in_r0 != local_18[0]) {
      FUN_41aefe48();
    }
    iVar1 = *(int *)(in_r0 + 0x44);
    QFont::~QFont((QFont *)local_18);
  }
  return iVar1;
}
