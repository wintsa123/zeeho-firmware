// 功能：功能未能确认。
// 名称：FUN_414d6af6
// 地址：0x414d6af6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414d6af6(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  std::swap<QVariant::Private>((Private *)(param_1 + 2),(Private *)(param_2 + 2));
  return param_1;
}
