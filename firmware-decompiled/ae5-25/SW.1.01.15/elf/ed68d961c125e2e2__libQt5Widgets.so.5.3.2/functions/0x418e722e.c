// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_418e722e
// 地址：0x418e722e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e722e(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xc) == 0) || (iVar1 = FUN_4186e09c(), iVar1 != 0)) ||
     (*(void **)(param_1 + 0xc) == (void *)0x0)) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0xc));
  return;
}
