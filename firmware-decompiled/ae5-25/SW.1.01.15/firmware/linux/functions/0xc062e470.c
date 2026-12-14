// 功能：释放一个 dst 引用：原子递减 dst->__refcnt，计数归零时调用 dst_destroy 释放，出现负计数时用 net_ratelimit 限制打印告警。
// 名称：dst_release
// 地址：0xc062e470
// 组件：Linux
// 反编译器：Ghidra 12.2

void dst_release(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 0x40);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4;
  if (iVar4 < 0) {
    iVar2 = net_ratelimit();
    if (iVar2 != 0) {
      printk(&DAT_c0784790,"dst_release",param_1,iVar4);
      return;
    }
  }
  else if ((*(ushort *)(param_1 + 0x30) & 0x10) != 0 && iVar4 == 0) {
    call_rcu_sched(param_1,0xc062e84d);
    return;
  }
  return;
}
