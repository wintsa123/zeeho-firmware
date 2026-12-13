// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_419633c6
// 地址：0x419633c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419633c6(undefined4 *param_1)

{
  *param_1 = &DAT_41a2800c;
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete__((void *)param_1[3]);
  }
  return param_1;
}
