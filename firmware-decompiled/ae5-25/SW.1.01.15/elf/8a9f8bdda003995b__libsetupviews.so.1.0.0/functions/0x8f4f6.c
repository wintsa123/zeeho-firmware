// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_0008f4f6
// 地址：0x8f4f6
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0008f4f6(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) != 0) {
        FUN_0008f4d0();
      }
      operator_delete(pvVar1,8);
    }
  }
  return;
}
