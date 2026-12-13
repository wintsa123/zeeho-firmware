// 功能：功能未能确认；可见对 QVariant::QVariant、QObject::setProperty 的调用。
// 名称：FUN_418a9b48
// 地址：0x418a9b48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9b48(undefined4 param_1,char *param_2)

{
  QVariant aQStack_20 [20];

  QVariant::QVariant(aQStack_20,0);
  QObject::setProperty(param_2,(QVariant *)"_q_styleSheetWidgetFont");
  QVariant::~QVariant(aQStack_20);
  return;
}
