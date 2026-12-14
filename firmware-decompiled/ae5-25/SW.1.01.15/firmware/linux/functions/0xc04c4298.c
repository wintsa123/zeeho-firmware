// 功能：timerslack_ns_show：/proc/pid/timerslack_ns 读取；get_pid_task 取任务，仅允许任务自身或具有 CAP_SYS_NICE(capable(0x17)) 的调用者读取，命中后用 seq_printf 输出 task+0x458 的 64 位 ns 值，否则返回 -EPERM。
// 名称：timerslack_ns_show
// 地址：0xc04c4298
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 timerslack_ns_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar2 = get_pid_task(*(undefined4 *)(*(int *)(param_1 + 0x48) + -0x28),0);
  if (iVar2 == 0) {
    uVar5 = 0xfffffffd;
  }
  else {
    if ((*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) == iVar2) ||
       (iVar3 = capable(0x17), iVar3 != 0)) {
      seq_printf(param_1,"%llu\n",*(undefined4 *)(iVar2 + 0x458),*(undefined4 *)(iVar2 + 0x45c));
      uVar5 = 0;
    }
    else {
      uVar5 = 0xffffffff;
    }
    piVar4 = (int *)(iVar2 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_task_struct(iVar2);
      return uVar5;
    }
  }
  return uVar5;
}
