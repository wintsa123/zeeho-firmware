// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_00022a74
// 地址：0x22a74
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022a74(int param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 0xc);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  FUN_0001ab9c((int)pvVar1 + 0xc);
  FUN_0001ab9c((int)pvVar1 + 4);
  operator_delete(pvVar1);
  return;
}
