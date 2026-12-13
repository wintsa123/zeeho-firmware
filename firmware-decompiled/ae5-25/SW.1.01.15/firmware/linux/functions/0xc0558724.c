// 功能：功能未能确认；终端的归还路径（tty_port_put），调用 warn_slowpath_null、free_pages、tty_buffer_cancel_work，控制流仍需复核。
// 名称：tty_port_put
// 地址：0xc0558724
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_put(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + 0xa4);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    warn_slowpath_null("drivers/tty/tty_port.c",0x8f);
    return;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    free_pages();
  }
  tty_buffer_cancel_work(param_1);
  tty_buffer_free_all(param_1);
  if ((*(int *)(param_1 + 0x54) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x54) + 0x10),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    kfree(param_1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc0558770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
