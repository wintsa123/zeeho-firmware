// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0ca、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418de86c_1_41a2a550，读写参数对象字段，返回处理结果。
// 名称：FUN_418de86c
// 地址：0x418de86c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418de86c(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418de86c_1_41a2a550;
  FUN_4186e0ca(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
