// 功能：功能未能确认；可见对 QPainterPath 的调用。
// 名称：FUN_4198ebd0
// 地址：0x4198ebd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198ebd0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4198ebd0_1_41a2fc20;
  QPainterPath::~QPainterPath((QPainterPath *)(param_1 + 0x15));
  FUN_4198e5fc(param_1);
  return param_1;
}
