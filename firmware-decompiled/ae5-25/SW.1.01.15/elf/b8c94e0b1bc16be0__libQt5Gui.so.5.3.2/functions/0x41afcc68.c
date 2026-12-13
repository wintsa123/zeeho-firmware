// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_41afcc68
// 地址：0x41afcc68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41afcc68(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_14;

  local_14 = param_2;
  free(*(void **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_41afd608(&local_14,param_1 + 0x10);
  iVar1 = *(int *)(local_14 + 8);
  iVar2 = *(int *)(local_14 + 0xc);
  puVar3 = (undefined4 *)(local_14 + iVar1 * 4 + 0x10);
  for (iVar4 = 0; iVar4 < iVar2 - iVar1; iVar4 = iVar4 + 1) {
    **(undefined1 **)*puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_41afcfac(param_1 + 8);
  iVar1 = FUN_41ad6ab4(local_14);
  if (iVar1 == 0) {
    FUN_41afc57e(local_14);
  }
  return;
}
