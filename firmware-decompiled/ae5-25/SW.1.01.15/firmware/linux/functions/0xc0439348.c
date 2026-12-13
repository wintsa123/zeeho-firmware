// 功能：功能未能确认；可见对 hrtimer_active 的调用。
// 名称：sched_rt_bandwidth_account
// 地址：0xc0439348
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_rt_bandwidth_account(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = *(int *)(param_1 + 0x360);
  iVar1 = hrtimer_active(iVar2 + 0x90);
  if (iVar1 == 0) {
    bVar3 = *(uint *)(iVar2 + 0x8c) <= *(uint *)(param_1 + 0x34c);
    if (*(uint *)(param_1 + 0x34c) == *(uint *)(iVar2 + 0x8c)) {
      bVar3 = *(uint *)(iVar2 + 0x88) <= *(uint *)(param_1 + 0x348);
    }
    if (bVar3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}
