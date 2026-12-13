// 功能：功能未能确认；可见对 extractHeaderField、QVariant 的调用。
// 名称：maxCharWidth
// 地址：0x41b545fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngineQPA::maxCharWidth() const */

undefined4 __thiscall QFontEngineQPA::maxCharWidth(QFontEngineQPA *this)

{
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  extractHeaderField((QFontEngineQPA *)aQStack_20,*(undefined4 *)(this + 0x88),10);
  uVar1 = FUN_41b54b2c(aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
