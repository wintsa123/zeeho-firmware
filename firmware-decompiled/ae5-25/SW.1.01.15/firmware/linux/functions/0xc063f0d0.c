// 功能：从设备 qdisc 散列表移除 qdisc：跳过父句柄为根或 ingress 标志的 qdisc，在 RTNL 锁下按 hash 链接的 pprev/next 摘链并清空链接指针。
// 名称：qdisc_hash_del
// 地址：0xc063f0d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_hash_del(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x24) == -1) {
    return;
  }
  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"net/sched/sch_api.c",0x121);
      dump_stack();
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0x18);
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 4) = piVar2;
      }
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return;
    }
  }
  return;
}
