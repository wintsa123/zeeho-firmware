// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_4193bcba
// 地址：0x4193bcba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193bcba(undefined4 *param_1)

{
  undefined4 *puVar1;

  param_1 = (undefined4 *)*param_1;
  for (puVar1 = (undefined4 *)*param_1; param_1 != puVar1; puVar1 = (undefined4 *)*puVar1) {
    if ((void *)puVar1[2] != (void *)0x0) {
      operator_delete((void *)puVar1[2]);
    }
  }
  return;
}
