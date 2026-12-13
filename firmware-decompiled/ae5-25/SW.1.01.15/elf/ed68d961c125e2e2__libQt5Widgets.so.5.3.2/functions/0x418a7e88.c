// 功能：功能未能确认；可见对 QIcon、QStyleOption 的调用。
// 名称：FUN_418a7e88
// 地址：0x418a7e88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7e88(QStyleOption *param_1)

{
  QIcon::~QIcon((QIcon *)(param_1 + 0x38));
  FUN_4186e0ca(param_1 + 0x34);
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
