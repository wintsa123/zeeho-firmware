// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41babb5c
// 地址：0x41babb5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41babb5c(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 8);
  if (pvVar1 != (void *)0x0) {
    FUN_41babb5c(pvVar1);
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 != (void *)0x0) {
    FUN_41babb5c(pvVar1);
    operator_delete(pvVar1);
  }
  return param_1;
}
