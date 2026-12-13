// 功能：功能未能确认；可见对 extractHeaderField、QVariant 的调用。
// 名称：minLeftBearing
// 地址：0x41b5462e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::minLeftBearing() const */

undefined4 __thiscall QFontEngineQPA::minLeftBearing(QFontEngineQPA *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  extractHeaderField((QFontEngineQPA *)aQStack_20,*(undefined4 *)(this + 0x88),0xc);
  uVar1 = FUN_41b54b2c(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
