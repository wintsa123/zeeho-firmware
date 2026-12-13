// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_418c0cc0
// 地址：0x418c0cc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c0cc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418c0cc0_1_41a28f78;
  QVariant::~QVariant((QVariant *)(param_1 + 4));
  return param_1;
}
