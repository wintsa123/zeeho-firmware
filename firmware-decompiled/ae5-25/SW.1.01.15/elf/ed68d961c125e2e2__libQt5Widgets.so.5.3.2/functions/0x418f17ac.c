// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegion::~QRegion、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418f17ac_1_41a2b0c0，读写参数对象字段，返回处理结果。
// 名称：FUN_418f17ac
// 地址：0x418f17ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418f17ac(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418f17ac_1_41a2b0c0;
  QRegion::~QRegion((QRegion *)(param_1 + 0x114));
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
