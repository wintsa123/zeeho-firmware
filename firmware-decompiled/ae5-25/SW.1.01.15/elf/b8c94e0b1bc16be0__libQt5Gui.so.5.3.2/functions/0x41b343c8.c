// 功能：功能未能确认；可见对 QVariant::QVariant、QTextFormat::setProperty 的调用。
// 名称：FUN_41b343c8
// 地址：0x41b343c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b343c8(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x1010);
  QVariant::~QVariant(aQStack_20);
  return;
}
