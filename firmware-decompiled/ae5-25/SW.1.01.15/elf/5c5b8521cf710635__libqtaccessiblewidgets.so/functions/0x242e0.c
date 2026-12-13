// 功能：功能未能确认；可见对 QAccessibleInterface 的调用。
// 名称：FUN_000242e0
// 地址：0x242e0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleInterface * FUN_000242e0(QAccessibleInterface *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000242e0_1_00037b78;
  FUN_0001b938(param_1 + 4);
  QAccessibleInterface::~QAccessibleInterface(param_1);
  return param_1;
}
