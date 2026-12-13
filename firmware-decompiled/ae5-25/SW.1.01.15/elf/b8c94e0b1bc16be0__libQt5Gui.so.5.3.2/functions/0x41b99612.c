// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41b99612
// 地址：0x41b99612
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b99612(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = FUN_41ad7834(*param_1);
  if ((iVar1 == 0) && (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    FUN_41b995d4(pvVar2);
    operator_delete(pvVar2);
  }
  return param_1;
}
