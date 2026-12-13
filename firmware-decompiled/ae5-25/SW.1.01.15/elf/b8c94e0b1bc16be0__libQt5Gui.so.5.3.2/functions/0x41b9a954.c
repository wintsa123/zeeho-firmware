// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41b9a954
// 地址：0x41b9a954
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b9a954(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_41b9a852((int)pvVar1 + 0x1c);
    operator_delete(pvVar1);
  }
  return param_1;
}
