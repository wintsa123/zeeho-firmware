// 功能：按协议表最大组数扩容 socket 的 groups 位图：持表锁比较 table->groups 与 socket 已分配大小，用 krealloc 扩大并清零新增区，更新计数后唤醒等待者。
// 名称：netlink_realloc_groups
// 地址：0xc0646608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 netlink_realloc_groups(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  disableIRQinterrupts();
  if (_DAT_c084c480 != 0) {
    netlink_table_grab_part_0();
  }
  iVar2 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
  uVar5 = *(uint *)(iVar2 + 0x70);
  if (*(int *)(iVar2 + 0x88) == 0) {
    uVar3 = 0xfffffffe;
  }
  else if (*(uint *)(param_1 + 0x1dc) < uVar5) {
    uVar4 = uVar5 + 0x1f >> 3 & 0x1ffffffc;
    iVar2 = krealloc(*(undefined4 *)(param_1 + 0x1e0),uVar4,0x2080020);
    if (iVar2 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      uVar1 = *(int *)(param_1 + 0x1dc) + 0x1fU >> 3 & 0x1ffffffc;
      if (uVar4 != uVar1) {
        __memzero(uVar1 + iVar2);
      }
      uVar3 = 0;
      *(int *)(param_1 + 0x1e0) = iVar2;
      *(uint *)(param_1 + 0x1dc) = uVar5;
    }
  }
  else {
    uVar3 = 0;
  }
  enableIRQinterrupts();
  __wake_up(&DAT_c082f928,3,1,0);
  return uVar3;
}
