// 功能：功能未能确认；可见对 QBrush、QIcon 的调用。
// 名称：FUN_418c8020
// 地址：0x418c8020
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QItemDelegate * FUN_418c8020(QItemDelegate *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418c3aa4_1_41a295e8;
  QBrush::~QBrush((QBrush *)(param_1 + 0x8c));
  FUN_4186e0ca(param_1 + 0x84);
  QIcon::~QIcon((QIcon *)(param_1 + 0x80));
  QLocale::~QLocale((QLocale *)(param_1 + 100));
  QFont::~QFont((QFont *)(param_1 + 0x54));
  QStyleOption::~QStyleOption((QStyleOption *)(param_1 + 0xc));
  QItemDelegate::~QItemDelegate(param_1);
  return param_1;
}
