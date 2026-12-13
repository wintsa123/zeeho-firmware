// 功能：功能未能确认；可见调用方 QWidgetPrivate::deleteExtra。
// 名称：FUN_41882eb0
// 地址：0x41882eb0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41882eb0(undefined4 *param_1)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_41875248(pvVar1);
    operator_delete(pvVar1);
  }
  FUN_41873d10(param_1 + 1);
  return param_1;
}
