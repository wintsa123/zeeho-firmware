// 功能：功能未能确认；可见对 qdisc_lookup、warn_slowpath_null 的调用。
// 名称：qdisc_tree_reduce_backlog
// 地址：0xc063fa44
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_tree_reduce_backlog(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (param_2 == 0 && param_3 == 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0x24);
  while( true ) {
    if (uVar3 == 0) {
      return;
    }
    if ((uVar3 & 0xffff0000) == 0xffff0000) {
      return;
    }
    if (*(int *)(param_1 + 8) << 0x19 < 0) {
      return;
    }
    param_1 = qdisc_lookup(**(undefined4 **)(param_1 + 0x2c));
    if (param_1 == 0) break;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 4);
    if (*(int *)(iVar2 + 0xc) != 0) {
      uVar1 = (**(code **)(iVar2 + 0x10))(param_1,uVar3);
      (**(code **)(iVar2 + 0xc))(param_1,uVar1);
      (**(code **)(iVar2 + 0x14))(param_1,uVar1);
    }
    uVar3 = *(uint *)(param_1 + 0x24);
    *(uint *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - param_2;
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - param_3;
    *(uint *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + (param_2 & ~((int)param_2 >> 0x1f));
  }
  if (DAT_c0834817 == '\0') {
    DAT_c0834817 = '\x01';
    warn_slowpath_null("net/sched/sch_api.c",0x302);
  }
  return;
}
