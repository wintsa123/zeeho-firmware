// 功能：功能未能确认；可见对 QPen、QBrush 的调用。
// 名称：FUN_4196070c
// 地址：0x4196070c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4196070c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4196070c_1_41a2e498;
  QPen::~QPen((QPen *)(param_1 + 0x2f));
  QBrush::~QBrush((QBrush *)(param_1 + 0x2e));
  FUN_4196061c(param_1);
  return param_1;
}
