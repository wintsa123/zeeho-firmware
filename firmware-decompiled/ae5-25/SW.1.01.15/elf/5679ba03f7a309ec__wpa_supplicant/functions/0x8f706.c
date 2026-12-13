// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0008f706
// 地址：0x8f706
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008f706(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 != (void *)0x0) {
    if (*(int *)((int)param_1 + 0x68) == 0) {
      do {
        pvVar1 = (void *)*param_1;
        free(param_1);
        param_1 = pvVar1;
      } while (pvVar1 != (void *)0x0);
    }
    else {
      *(int *)((int)param_1 + 0x68) = *(int *)((int)param_1 + 0x68) + -1;
    }
  }
  return;
}
