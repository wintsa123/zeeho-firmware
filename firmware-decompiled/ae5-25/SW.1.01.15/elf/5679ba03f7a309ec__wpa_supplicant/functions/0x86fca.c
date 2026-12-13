// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x560 处的操作。
// 名称：FUN_00086fca
// 地址：0x86fca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086fca(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return 0xffffffff;
  }
  iVar2 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  FUN_00020f40(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x560));
  iVar3 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x560) = 0;
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x29c) != 0) {
    uVar1 = FUN_00020fc0();
    *(undefined4 *)(iVar3 + 0x560) = uVar1;
  }
  FUN_00020f40(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x55c));
  iVar3 = *(int *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x55c) = 0;
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x298) != 0) {
    uVar1 = FUN_00020fc0();
    *(undefined4 *)(iVar3 + 0x55c) = uVar1;
  }
  uVar1 = FUN_00093188(iVar2);
  return uVar1;
}
