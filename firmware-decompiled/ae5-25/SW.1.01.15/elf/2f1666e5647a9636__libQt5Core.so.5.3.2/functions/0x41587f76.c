// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：FUN_41587f76
// 地址：0x41587f76
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41587f76(int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  pvVar1 = (void *)FUN_4158b22e(param_1 + 0x5c);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  for (iVar3 = 0; iVar2 = *(int *)((int)pvVar1 + 0x10), iVar3 < *(int *)(iVar2 + 4);
      iVar3 = iVar3 + 1) {
    FUN_41587f76(param_1,iVar2 + *(int *)(iVar2 + 0xc) + iVar3 * 0x10);
  }
  FUN_4158b86e(pvVar1);
  operator_delete(pvVar1);
  return;
}
