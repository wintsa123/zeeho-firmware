// 功能：功能未能确认；可见对 QStyleOption 的调用。
// 名称：FUN_418f0556
// 地址：0x418f0556
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418f0556(QStyleOption *param_1)

{
  FUN_4186e0ca(param_1 + 0x3c);
  QStyleOption::~QStyleOption(param_1);
  return param_1;
}
