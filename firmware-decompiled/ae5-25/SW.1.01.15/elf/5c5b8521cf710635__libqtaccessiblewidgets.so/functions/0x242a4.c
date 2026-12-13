// 功能：功能未能确认；可见对 QAccessibleInterface 的调用。
// 名称：FUN_000242a4
// 地址：0x242a4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_000242a4(QAccessibleInterface *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000242a4_1_00037b1c;
  FUN_0001b938(param_1 + 4);
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
