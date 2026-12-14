// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::~QWidgetTextControl，操作全局量 PTR_LAB_41913a08_1_41a2c2a4，返回处理结果。
// 名称：FUN_419176c4
// 地址：0x419176c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_419176c4(QWidgetTextControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41913a08_1_41a2c2a4;
  QWidgetTextControl::~QWidgetTextControl(param_1);
  return param_1;
}
