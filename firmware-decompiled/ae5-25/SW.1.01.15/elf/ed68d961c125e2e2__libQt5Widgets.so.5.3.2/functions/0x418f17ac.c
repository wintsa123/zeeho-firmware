// 功能：功能未能确认；可见对 QRegion、QWidgetPrivate 的调用。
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
