// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFont::operator_cast_to_QVariant、QObject::setProperty、QVariant::~QVariant，使用字符串 "_q_styleSheetWidgetFont"。
// 名称：FUN_418a9b1c
// 地址：0x418a9b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a9b1c(undefined4 param_1,char *param_2)

{
  QFont aQStack_20 [20];

  QFont::operator_cast_to_QVariant(aQStack_20);
  QObject::setProperty(param_2,(QVariant *)"_q_styleSheetWidgetFont");
  QVariant::~QVariant((QVariant *)aQStack_20);
  return;
}
