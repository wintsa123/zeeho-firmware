// 功能：执行异步条目：取完成时间，关中断从全局与域链表摘除 entry，释放内存并唤醒等待该 cookie 的同步者。
// 名称：async_run_entry_fn
// 地址：0xc04315d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void async_run_entry_fn(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_18 [8];

  iVar4 = param_1 + -0x10;
  if ((DAT_c0836020 != '\0') && (DAT_c0800804 == 0)) {
    ktime_get(auStack_18);
  }
  (**(code **)(param_1 + 0x18))
            (*(undefined4 *)(param_1 + 0x1c),*(code **)(param_1 + 0x18),
             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if ((DAT_c0836020 != '\0') && (DAT_c0800804 == 0)) {
    ktime_get(auStack_18);
  }
  disableIRQinterrupts();
  piVar3 = *(int **)(param_1 + -0xc);
  iVar2 = *(int *)(param_1 + -0x10);
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  iVar2 = *(int *)(param_1 + -8);
  piVar3 = *(int **)(param_1 + -4);
  *(int *)(param_1 + -0x10) = iVar4;
  *(int *)(param_1 + -0xc) = iVar4;
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  *(int *)(param_1 + -8) = param_1 + -8;
  *(int *)(param_1 + -4) = param_1 + -8;
  kfree(iVar4);
  HintPreloadData(0xc0838508);
  do {
    ExclusiveAccess(0xc0838508);
    bVar1 = (bool)hasExclusiveAccess(0xc0838508);
  } while (!bVar1);
  _DAT_c0838508 = _DAT_c0838508 + -1;
  __wake_up(&DAT_c0809268,3,1,0);
  return;
}
