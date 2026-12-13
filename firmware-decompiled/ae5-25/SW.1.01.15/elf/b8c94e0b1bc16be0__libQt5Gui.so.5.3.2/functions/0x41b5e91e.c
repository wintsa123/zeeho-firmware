// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41b5e91e
// 地址：0x41b5e91e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b5e91e(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad7834(*param_1);
  if ((iVar1 == 0) && ((void *)*param_1 != (void *)0x0)) {
    operator_delete((void *)*param_1);
  }
  if (DAT_41bfabf4 == -1) {
    DAT_41bfabf4 = -2;
  }
  return param_1;
}
