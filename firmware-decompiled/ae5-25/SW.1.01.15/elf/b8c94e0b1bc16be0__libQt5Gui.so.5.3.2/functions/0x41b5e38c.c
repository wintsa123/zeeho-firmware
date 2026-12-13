// 功能：功能未能确认；可见调用方 QBrush::detach。
// 名称：FUN_41b5e38c
// 地址：0x41b5e38c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5e38c(undefined4 *param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)*param_1;
  if ((pvVar1 == param_2) || (*param_1 = param_2, pvVar1 == (void *)0x0)) {
    return;
  }
  operator_delete(pvVar1);
  return;
}
