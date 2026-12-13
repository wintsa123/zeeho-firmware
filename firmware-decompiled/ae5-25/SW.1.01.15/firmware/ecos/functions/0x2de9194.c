// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x5c 处的操作。
// 名称：FUN_ram_02de9194
// 地址：0x2de9194
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de9194(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(iVar2 + 0x5c);
  uVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  if (uVar3 < uVar1) {
    *(uint *)(iVar2 + 0x5c) = uVar1 - uVar3;
    return 0;
  }
  *(uint *)(param_1 + 4) = uVar1 + *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  **(undefined4 **)(unaff_gp + -0x1e1a8) = FUN_ram_02de918a;
  return 1;
}
