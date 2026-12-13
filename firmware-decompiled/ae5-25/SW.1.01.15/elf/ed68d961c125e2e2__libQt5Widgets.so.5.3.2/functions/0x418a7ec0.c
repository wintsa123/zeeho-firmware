// 功能：功能未能确认；可见对 QFont、QIcon 的调用。
// 名称：FUN_418a7ec0
// 地址：0x418a7ec0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7ec0(QStyleOption *param_1)

{
  QFont::~QFont((QFont *)(param_1 + 0x5c));
  FUN_4186e0ca(param_1 + 0x48);
  QIcon::~QIcon((QIcon *)(param_1 + 0x3c));
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
