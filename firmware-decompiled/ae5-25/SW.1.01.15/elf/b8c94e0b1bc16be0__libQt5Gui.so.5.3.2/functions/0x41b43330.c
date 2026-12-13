// 功能：功能未能确认；可见对 format、QTextFormat 的调用。
// 名称：columnSpan
// 地址：0x41b43330
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::columnSpan() const */

undefined4 QTextTableCell::columnSpan(void)

{
  undefined4 uVar1;
  QTextFormat aQStack_18 [12];

  format();
  uVar1 = FUN_41b44cca(aQStack_18);
  QTextFormat::~QTextFormat(aQStack_18);
  return uVar1;
}
