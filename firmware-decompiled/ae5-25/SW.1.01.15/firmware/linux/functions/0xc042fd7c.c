// 功能：功能未能确认；内核线程的取消路径（__kthread_cancel_work_sync），调用 warn_slowpath_null、__kthread_cancel_work、kthread_flush_work。
// 名称：__kthread_cancel_work_sync
// 地址：0xc042fd7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __kthread_cancel_work_sync(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  int iStack_14;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = 0;
  if (iVar2 != 0) {
    iStack_14 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    if ((*(int *)(param_1 + 0xc) != iVar2) && (DAT_c083470e == '\0')) {
      DAT_c083470e = '\x01';
      warn_slowpath_null("kernel/kthread.c",0x425);
    }
    uVar1 = __kthread_cancel_work(param_1,param_2,&iStack_14);
    if (*(int *)(iVar2 + 0x18) == param_1) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      kthread_flush_work(param_1);
      disableIRQinterrupts();
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return uVar1;
}
