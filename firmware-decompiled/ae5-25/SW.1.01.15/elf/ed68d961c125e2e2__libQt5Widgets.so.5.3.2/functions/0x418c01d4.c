// 功能：功能未能确认；可见对 QBasicTimer::stop、QIcon 的调用。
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
