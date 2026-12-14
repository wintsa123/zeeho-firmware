// 功能：销毁 qdisc：原子递减引用计数，归零时从散列表摘除、释放 stab 与 estimator、调用 ops->reset/destroy 回调并释放模块引用，递减设备引用计数，释放队列 skb 并用 call_rcu_sched 延迟释放 qdisc。
// 名称：qdisc_destroy
// 地址：0xc063d5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_destroy(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;

  cVar7 = '\0';
  if (param_1 == 0) {
    return;
  }
  cVar6 = (*(uint *)(param_1 + 8) & 2) != 0;
  if (-1 < (int)(*(uint *)(param_1 + 8) << 0x1f)) {
    iVar3 = *(int *)(param_1 + 0x10);
    piVar2 = (int *)(param_1 + 0x94);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      iVar1 = *piVar2;
      cVar5 = hasExclusiveAccess(piVar2);
      if ((bool)cVar5) {
        *piVar2 = iVar1 + -1;
      }
      cVar4 = '\0';
    } while (!(bool)cVar5);
    if (iVar1 + -1 == 0) {
      qdisc_hash_del();
      qdisc_put_stab(*(undefined4 *)(param_1 + 0x14));
      gen_kill_estimator(param_1 + 0x58,param_1 + 0x30);
      if (*(code **)(iVar3 + 0x2c) != (code *)0x0) {
        (**(code **)(iVar3 + 0x2c))(param_1);
      }
      if (*(code **)(iVar3 + 0x30) != (code *)0x0) {
        (**(code **)(iVar3 + 0x30))(param_1);
      }
      module_put(*(undefined4 *)(iVar3 + 0x44));
      disableIRQinterrupts();
      piVar2 = *(int **)(**(int **)(param_1 + 0x2c) + 0x29c);
      *piVar2 = *piVar2 + -1;
      kfree_skb_list(*(undefined4 *)(param_1 + 0x48),
                     (uint)(byte)(cVar4 << 4 | cVar5 << 3 | cVar6 << 2 | cVar7 << 1 | in_Q) << 0x1b)
      ;
      kfree_skb(*(undefined4 *)(param_1 + 0x84));
      call_rcu_sched(param_1 + 0x88,0xc063d679);
      return;
    }
  }
  return;
}
