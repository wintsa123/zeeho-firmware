// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QIcon::~QIcon、FUN_4186e0ca、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418c01d4_1_41a28f54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c01d4
// 地址：0x418c01d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c01d4(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418c01d4_1_41a28f54;
  if (*(int *)(param_1 + 0x11c) != 0) {
    QBasicTimer::stop();
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    QBasicTimer::stop();
  }
  QIcon::~QIcon((QIcon *)(param_1 + 0x104));
  FUN_4186e0ca(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
