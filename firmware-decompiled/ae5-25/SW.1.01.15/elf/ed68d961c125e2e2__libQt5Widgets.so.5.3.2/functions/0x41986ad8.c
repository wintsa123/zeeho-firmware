// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41986ad8
// 地址：0x41986ad8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41986ad8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xc);
  puVar3 = (undefined4 *)(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4);
  while (puVar3 != (undefined4 *)(iVar1 + 0x10 + iVar2 * 4)) {
    puVar4 = puVar3 + 1;
    pvVar5 = (void *)*puVar3;
    puVar3 = puVar4;
    if (pvVar5 != (void *)0x0) {
      FUN_41981f3c(pvVar5);
      operator_delete(pvVar5);
    }
  }
  return;
}
