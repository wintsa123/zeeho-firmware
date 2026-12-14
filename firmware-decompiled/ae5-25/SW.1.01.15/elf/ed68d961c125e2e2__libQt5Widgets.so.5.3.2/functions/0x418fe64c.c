// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::~QWidgetTextControl，操作全局量 PTR_metaObject_41a2b5a8，返回处理结果。
// 名称：FUN_418fe64c
// 地址：0x418fe64c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_418fe64c(QWidgetTextControl *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2b5a8;
  QWidgetTextControl::~QWidgetTextControl(param_1);
  return param_1;
}
