// 功能：功能未能确认；可见对 QVariant::QVariant、QTextFormat::setProperty 的调用。
// 名称：FUN_41b3f898
// 地址：0x41b3f898
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3f898(int param_1,QString *param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x5000);
  QVariant::~QVariant(aQStack_20);
  return;
}
