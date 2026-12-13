// 功能：功能未能确认；可见对 CARRY4、shmem_truncate_range 的调用。
// 名称：shmem_evict_inode
// 地址：0xc0472ee4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shmem_evict_inode(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if (*(undefined **)(*(int *)(param_1 + 0x20) + 0x2c) == &DAT_c06d1780) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
    if (-1 < *(int *)(param_1 + -0x24) << 10) {
      uVar1 = -(*(uint *)(param_1 + 0x30) + 0xfff >> 0xc |
               (*(int *)(param_1 + 0x34) + (uint)(0xfffff000 < *(uint *)(param_1 + 0x30))) *
               0x100000);
      bVar7 = CARRY4(_DAT_c08423a8,uVar1);
      _DAT_c08423a8 = _DAT_c08423a8 + uVar1;
      _DAT_c08423ac = ((int)uVar1 >> 0x1f) + _DAT_c08423ac + (uint)bVar7;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    shmem_truncate_range(param_1);
    iVar6 = param_1 + -0x18;
    if ((iVar6 != *(int *)(param_1 + -0x18)) && (iVar6 != *(int *)(param_1 + -0x18))) {
      iVar3 = *(int *)(param_1 + -0x18);
      piVar4 = *(int **)(param_1 + -0x14);
      *(int **)(iVar3 + 4) = piVar4;
      *piVar4 = iVar3;
      *(int *)(param_1 + -0x18) = iVar6;
      *(int *)(param_1 + -0x14) = iVar6;
      *(int *)(iVar5 + 0x30) = *(int *)(iVar5 + 0x30) + -1;
    }
    iVar5 = param_1 + -0x10;
    if (iVar5 != *(int *)(param_1 + -0x10)) {
      mutex_lock(&DAT_c08189b0);
      iVar6 = *(int *)(param_1 + -0x10);
      piVar4 = *(int **)(param_1 + -0xc);
      *(int **)(iVar6 + 4) = piVar4;
      *piVar4 = iVar6;
      *(int *)(param_1 + -0x10) = iVar5;
      *(int *)(param_1 + -0xc) = iVar5;
      mutex_unlock(&DAT_c08189b0);
    }
  }
  piVar4 = *(int **)(param_1 + -8);
  piVar2 = (int *)**(int **)(param_1 + -8);
  while ((int *)(param_1 + -8) != piVar4) {
    kfree(piVar4[2]);
    kfree(piVar4);
    piVar4 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if (*(int *)(param_1 + 0x5c) != 0 || *(int *)(param_1 + 0x58) != 0) {
    warn_slowpath_null("mm/shmem.c",0x43b);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 600);
  if (*(int *)(iVar5 + 0x10) != 0) {
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  }
  clear_inode(param_1);
  return;
}
