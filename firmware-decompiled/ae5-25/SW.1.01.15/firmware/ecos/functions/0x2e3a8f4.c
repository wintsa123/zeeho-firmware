// 功能：功能未能确认；可见返回表达式 iVar2 << 1。
// 名称：FUN_ram_02e3a8f4
// 地址：0x2e3a8f4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e3a8f4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (*(int *)(param_1 + 8) == 0) {
    uVar4 = 1;
    uVar1 = *(uint *)(param_1 + 0x10) / 5;
    if (*(uint *)(param_1 + 0x10) % 5 == 0) {
      uVar4 = uVar1 & 1 ^ 1;
    }
    iVar3 = uVar1 + uVar4;
    iVar2 = (uint)((*(uint *)(param_1 + 0x14) & 3) != 0) + *(uint *)(param_1 + 0x14) * 4;
  }
  else {
    if (*(int *)(param_1 + 8) != 1) {
      iVar2 = 0;
      goto LAB_ram_02e3a94e;
    }
    iVar3 = (uint)((*(uint *)(param_1 + 0x10) & 7) != 4) + *(uint *)(param_1 + 0x10) * 4;
    iVar2 = (uint)((*(uint *)(param_1 + 0x14) & 7) != 0) + *(uint *)(param_1 + 0x14) * 8;
  }
  iVar2 = iVar3 * 0x40 * iVar2;
LAB_ram_02e3a94e:
  return iVar2 << 1;
}
