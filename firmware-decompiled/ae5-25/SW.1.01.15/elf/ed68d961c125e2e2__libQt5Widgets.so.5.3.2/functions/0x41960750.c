// 功能：功能未能确认；可见对 QFont 的调用。
// 名称：FUN_41960750
// 地址：0x41960750
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41960750(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41960750_1_41a2e6ac;
  QFont::~QFont((QFont *)(param_1 + 0x35));
  FUN_4186e0ca(param_1 + 0x34);
  FUN_4196070c(param_1);
  return param_1;
}
