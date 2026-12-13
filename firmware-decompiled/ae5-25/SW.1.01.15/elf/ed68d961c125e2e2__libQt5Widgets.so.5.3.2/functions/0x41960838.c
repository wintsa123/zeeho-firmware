// 功能：功能未能确认；可见对 QPainterPath 的调用。
// 名称：FUN_41960838
// 地址：0x41960838
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41960838(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41960838_1_41a2e4e4;
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x34));
  FUN_4196070c(param_1);
  return param_1;
}
