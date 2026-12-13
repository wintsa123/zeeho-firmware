// 功能：功能未能确认；可见对 QBrush、QIcon 的调用。
// 名称：FUN_418a7cdc
// 地址：0x418a7cdc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7cdc(QStyleOption *param_1)

{
  QBrush::~QBrush((QBrush *)(param_1 + 0x80));
  FUN_4186e0ca(param_1 + 0x78);
  QIcon::~QIcon((QIcon *)(param_1 + 0x74));
  QLocale::~QLocale((QLocale *)(param_1 + 0x58));
  QFont::~QFont((QFont *)(param_1 + 0x48));
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
