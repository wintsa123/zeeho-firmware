// 功能：功能未能确认；可见对 QVariant、QWidgetPrivate 的调用。
// 名称：FUN_418c0ee4
// 地址：0x418c0ee4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c0ee4(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418c0ee4_1_41a28ff4;
  QVariant::~QVariant((QVariant *)(param_1 + 0x170));
  FUN_4186e0ca(param_1 + 0x16c);
  QVariant::~QVariant((QVariant *)(param_1 + 0x140));
  QVariant::~QVariant((QVariant *)(param_1 + 0x130));
  QVariant::~QVariant((QVariant *)(param_1 + 0x120));
  QVariant::~QVariant((QVariant *)(param_1 + 0x110));
  FUN_4186e0ca(param_1 + 0x10c);
  FUN_4186e0ca(param_1 + 0x108);
  FUN_4186e0ca(param_1 + 0x104);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
