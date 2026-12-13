// 功能：功能未能确认；可见对 QFont、QIcon 的调用。
// 名称：FUN_418b51fe
// 地址：0x418b51fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418b51fe(QStyleOption *param_1)

{
  QFont::~QFont((QFont *)(param_1 + 0x5c));
  QIcon::~QIcon((QIcon *)(param_1 + 0x50));
  FUN_4186e0ca(param_1 + 0x4c);
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
