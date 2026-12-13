// 功能：功能未能确认；可见对 QVariant::toReal、QVariant 的调用。
// 名称：fontSmoothingGamma
// 地址：0x41aeed52
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::fontSmoothingGamma() const */

undefined4 QStyleHints::fontSmoothingGamma(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [16];

  FUN_41aeea90(aQStack_20,8);
  uVar1 = ::QVariant::toReal((bool *)aQStack_20);
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
