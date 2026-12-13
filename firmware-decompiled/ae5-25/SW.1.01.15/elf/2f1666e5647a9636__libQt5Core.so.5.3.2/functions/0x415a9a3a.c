// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// 名称：FUN_415a9a3a
// 地址：0x415a9a3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a9a3a(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  QVariant::QVariant((QVariant *)(param_1 + 2),(QVariant *)(param_2 + 2));
  return param_1;
}
