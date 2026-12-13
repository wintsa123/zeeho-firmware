// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：FUN_418d2cbc
// 地址：0x418d2cbc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418d2cbc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418d2cbc_1_41a29a40;
  param_1[0x70] = &PTR_LAB_418d2d10_1_41a29aa0;
  QVariant::~QVariant((QVariant *)(param_1 + 0x94));
  FUN_4186e0ca(param_1 + 0x92);
  FUN_4186e0ca(param_1 + 0x91);
  FUN_4186e0ca(param_1 + 0x90);
  FUN_4186e0ca(param_1 + 0x8f);
  FUN_418d2c64(param_1 + 0x70);
  FUN_418c0ee4(param_1);
  return param_1;
}
