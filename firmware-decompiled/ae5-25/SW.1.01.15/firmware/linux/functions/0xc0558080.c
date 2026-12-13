// 功能：功能未能确认；终端的释放路径（tty_buffer_free），调用 warn_slowpath_null、llist_add_batch。
// 名称：tty_buffer_free
// 地址：0xc0558080
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_buffer_free(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r2;
  int *piVar4;

  piVar4 = (int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_2 + 8);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar2 = *piVar4 - iVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar2;
  if (iVar2 < 0) {
    warn_slowpath_null("drivers/tty/tty_buffer.c",0xc1);
    iVar2 = extraout_r1;
    iVar3 = extraout_r2;
  }
  if (0x100 < *(int *)(param_2 + 8)) {
    kfree(param_2,iVar2,iVar3,param_4);
    return;
  }
  if (*(int *)(param_2 + 8) < 1) {
    return;
  }
  llist_add_batch(param_2,param_2,param_1 + 0x3c,param_4);
  return;
}
