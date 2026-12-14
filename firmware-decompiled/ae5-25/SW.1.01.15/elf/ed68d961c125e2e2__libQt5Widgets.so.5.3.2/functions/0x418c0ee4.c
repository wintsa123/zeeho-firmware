// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant、FUN_4186e0ca、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418c0ee4_1_41a28ff4，读写参数对象字段，返回处理结果。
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
