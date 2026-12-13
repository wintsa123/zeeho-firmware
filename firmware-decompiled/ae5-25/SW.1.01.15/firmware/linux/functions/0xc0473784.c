// 功能：功能未能确认；可见对 disableIRQinterrupts、shmem_recalc_inode 的调用。
// 名称：shmem_uncharge
// 地址：0xc0473784
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_uncharge(int param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + -0x20) = *(int *)(param_1 + -0x20) - param_2;
  *(uint *)(param_1 + 0x58) = uVar2 + param_2 * -8;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) - (uint)(uVar2 < param_2 * 8);
  shmem_recalc_inode();
  piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
  if (*piVar1 != 0) {
    uVar2 = piVar1[2];
    piVar1[2] = uVar2 - param_2;
    piVar1[3] = (piVar1[3] - ((int)param_2 >> 0x1f)) - (uint)(uVar2 < param_2);
  }
  if (*(int *)(param_1 + -0x24) << 10 < 0) {
    param_2 = -param_2;
    bVar3 = CARRY4(_DAT_c08423a8,param_2);
    _DAT_c08423a8 = _DAT_c08423a8 + param_2;
    _DAT_c08423ac = _DAT_c08423ac + ((int)param_2 >> 0x1f) + (uint)bVar3;
  }
  return;
}
