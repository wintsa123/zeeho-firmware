// 功能：功能未能确认；可见对 QStyleOption 的调用。
// 名称：FUN_41980c34
// 地址：0x41980c34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41980c34(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41980c34_1_41a28158;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 0x10))();
  }
  QStyleOption::~QStyleOption((QStyleOption *)(param_1 + 4));
  return param_1;
}
