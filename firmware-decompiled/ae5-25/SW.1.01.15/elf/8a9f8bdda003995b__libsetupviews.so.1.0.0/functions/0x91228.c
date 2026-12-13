// 功能：功能未能确认；可见对 QColor::setRgb、SpMaskBackground::setPainterColor 的调用。
// 名称：releaseOutput
// 地址：0x91228
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::releaseOutput() */

void __thiscall SetupBongiovi::releaseOutput(SetupBongiovi *this)

{
  QColor *pQVar1;
  QString aQStack_28 [16];

  pQVar1 = *(QColor **)(*(int *)(this + 0x20) + 0x70);
  QColor::setRgb((int)aQStack_28,0,0,0);
  SpMaskBackground::setPainterColor(pQVar1);
  QMetaObject::tr((char *)aQStack_28,(char *)&staticMetaObject,0xb1773);
  showOption(this,aQStack_28);
  QString::~QString(aQStack_28);
  return;
}
