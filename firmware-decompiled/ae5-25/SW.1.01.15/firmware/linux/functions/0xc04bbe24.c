// 功能：功能未能确认；可见对 alarm_cancel、hrtimer_cancel 的调用。
// 名称：timerfd_release
// 地址：0xc04bbe24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerfd_release(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x78);
  if (*(char *)(iVar3 + 0x90) != '\0') {
    *(undefined1 *)(iVar3 + 0x90) = 0;
    piVar2 = *(int **)(iVar3 + 0x8c);
    iVar1 = *(int *)(iVar3 + 0x88);
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(undefined4 *)(iVar3 + 0x8c) = 0x200;
  }
  if (*(int *)(iVar3 + 0x78) - 8U < 2) {
    alarm_cancel(iVar3);
  }
  else {
    hrtimer_cancel();
  }
  call_rcu_sched(iVar3 + 0x80,0x80);
  return 0;
}
