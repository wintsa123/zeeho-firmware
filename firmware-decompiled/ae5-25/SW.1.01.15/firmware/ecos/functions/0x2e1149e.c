// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x3718 处的操作。
// 名称：FUN_ram_02e1149e
// 地址：0x2e1149e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1149e(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar1 + 0x3718);
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  if (iVar3 < iVar2) {
    *(int *)(iVar1 + 0x3718) = iVar2 - iVar3;
    return 0;
  }
  *(int *)(param_1 + 4) = iVar2 + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x3718) = 0;
  return 1;
}
