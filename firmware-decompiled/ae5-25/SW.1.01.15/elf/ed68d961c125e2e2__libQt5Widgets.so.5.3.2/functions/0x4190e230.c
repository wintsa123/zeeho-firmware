// 功能：功能未能确认；可见对 QVariant::QVariant、QTextFormat::setProperty 的调用。
// 名称：FUN_4190e230
// 地址：0x4190e230
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190e230(int param_1,int param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,param_2);
  QTextFormat::setProperty(param_1,(QVariant *)0x1040);
  QVariant::~QVariant(aQStack_20);
  return;
}
