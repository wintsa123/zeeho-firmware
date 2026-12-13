// 功能：功能未能确认；可见对 cap_vm_enough_memory、__vm_enough_memory 的调用。
// 名称：shmem_charge
// 地址：0xc04736cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 shmem_charge(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_18;

  piVar4 = *(int **)(*(int *)(param_1 + 0x1c) + 600);
  uStack_18 = param_4;
  if (*(int *)(param_1 + -0x24) << 10 < 0) {
    uVar5 = *(undefined4 *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x178);
    uVar1 = cap_vm_enough_memory(uVar5);
    iVar3 = __vm_enough_memory(uVar5,param_2,uVar1);
    if (iVar3 != 0) {
      return 0;
    }
  }
  if (*piVar4 != 0) {
    iVar3 = piVar4[3];
    bVar6 = *piVar4 - param_2 < (uint)piVar4[2];
    if ((int)(-(uint)bVar6 - iVar3) < 0 != (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar6))) {
      if (*(int *)(param_1 + -0x24) << 10 < 0) {
        param_2 = -param_2;
        bVar6 = CARRY4(_DAT_c08423a8,param_2);
        _DAT_c08423a8 = _DAT_c08423a8 + param_2;
        _DAT_c08423ac = _DAT_c08423ac + ((int)param_2 >> 0x1f) + (uint)bVar6;
      }
      return 0;
    }
    uVar2 = piVar4[2];
    piVar4[2] = uVar2 + param_2;
    piVar4[3] = piVar4[3] + ((int)param_2 >> 0x1f) + (uint)CARRY4(uVar2,param_2);
  }
  *(uint *)(*(int *)(param_1 + 0x20) + 0x20) = *(int *)(*(int *)(param_1 + 0x20) + 0x20) + param_2;
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + -0x20) = *(int *)(param_1 + -0x20) + param_2;
  *(uint *)(param_1 + 0x58) = uVar2 + param_2 * 8;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar2,param_2 * 8);
  shmem_recalc_inode(param_1);
  return 1;
}
