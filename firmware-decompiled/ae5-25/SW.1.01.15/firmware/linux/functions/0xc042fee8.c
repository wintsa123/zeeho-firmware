// 功能：功能未能确认；内核线程的销毁路径（kthread_destroy_worker），调用 warn_slowpath_null、kthread_flush_worker、kthread_stop。
// 名称：kthread_destroy_worker
// 地址：0xc042fee8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_destroy_worker(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;
  undefined4 extraout_r1_00;
  int *piVar2;
  int extraout_r2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 == 0) {
    warn_slowpath_null("kernel/kthread.c",0x481,param_3,param_4);
    return;
  }
  kthread_flush_worker();
  kthread_stop(iVar3);
  piVar2 = *(int **)(param_1 + 4);
  uVar1 = extraout_r1;
  if ((int *)(param_1 + 4) != piVar2) {
    warn_slowpath_null("kernel/kthread.c",0x486);
    uVar1 = extraout_r1_00;
    piVar2 = (int *)extraout_r2;
  }
  kfree(param_1,uVar1,piVar2,param_4);
  return;
}
