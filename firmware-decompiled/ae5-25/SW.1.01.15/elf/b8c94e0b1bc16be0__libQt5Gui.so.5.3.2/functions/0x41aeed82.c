// 功能：功能未能确认；可见对 QVariant::toBool、QVariant 的调用。
// 名称：useRtlExtensions
// 地址：0x41aeed82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::useRtlExtensions() const */

undefined4 QStyleHints::useRtlExtensions(void)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  FUN_41aeea90(aQStack_20,10);
  uVar1 = ::QVariant::toBool();
  ::QVariant::~QVariant(aQStack_20);
  return uVar1;
}
