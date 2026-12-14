// 功能：将 qdisc 插入设备散列表（核心实现）：要求 RTNL 锁，按 handle 乘法哈希得到桶号，把 qdisc 的 hash 节点头插入该桶并更新相邻节点的 pprev 指针。
// 名称：qdisc_hash_add.part.0
// 地址：0xc063f068
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_hash_add_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/sched/sch_api.c",0x118);
    dump_stack();
  }
  iVar2 = **(int **)(param_1 + 0x2c);
  iVar3 = ((uint)(*(int *)(param_1 + 0x20) * 0x61c88647) >> 0x1c) + 0x8e;
  iVar1 = *(int *)(iVar2 + iVar3 * 4);
  *(int *)(param_1 + 0x18) = iVar1;
  *(int *)(param_1 + 0x1c) = iVar2 + iVar3 * 4;
  *(int *)(iVar2 + iVar3 * 4) = param_1 + 0x18;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = param_1 + 0x18;
  }
  return;
}
