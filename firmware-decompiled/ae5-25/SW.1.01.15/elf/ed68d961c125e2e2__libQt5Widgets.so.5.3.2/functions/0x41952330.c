// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_41952330_1_41a2e324，返回处理结果。
// 名称：FUN_41952330
// 地址：0x41952330
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41952330(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41952330_1_41a2e324;
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
