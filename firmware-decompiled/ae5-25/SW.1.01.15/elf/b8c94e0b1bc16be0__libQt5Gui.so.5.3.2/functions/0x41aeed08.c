// 功能：功能未能确认；可见对 QVariant::toInt、QVariant 的调用。
// 名称：passwordMaskDelay
// 地址：0x41aeed08
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::passwordMaskDelay() const */

undefined4 QStyleHints::passwordMaskDelay(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeeab4(aQStack_20,6,7);
  uVar1 = ::QVariant::toInt((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
