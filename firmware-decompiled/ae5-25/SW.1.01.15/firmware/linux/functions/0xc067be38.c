// 功能：离开指定组播源过滤：对socket的sfmode/sfcount调用ip_mc_del_src清除源列表，并在RCU保护下释放该过滤状态。
// 名称：ip_mc_leave_src
// 地址：0xc067be38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_leave_src(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = *(int **)(param_2 + 0x14);
  if (piVar4 == (int *)0x0) {
    uVar2 = ip_mc_del_src(param_3,param_2 + 4,*(undefined4 *)(param_2 + 0x10),0,0,0);
    return uVar2;
  }
  uVar2 = ip_mc_del_src(param_3,param_2 + 4,*(undefined4 *)(param_2 + 0x10),piVar4[1],piVar4 + 4,0);
  *(undefined4 *)(param_2 + 0x14) = 0;
  piVar3 = (int *)(param_1 + 0xcc);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + (*piVar4 + 4) * -4;
  call_rcu_sched(piVar4 + 2,8);
  return uVar2;
}
