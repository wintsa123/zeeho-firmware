// 功能：取消带定时器的 work 并做同步：先尝试 grab pending，若工作已在执行则用等待队列与 flush_work 等待其结束，避免重复运行。
// 名称：__cancel_work_timer
// 地址：0xc042be74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc042bee2) */

bool __cancel_work_timer(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 ****ppppuStack_24;
  undefined4 ****ppppuStack_20;
  uint *puStack_1c;

  do {
    while (iVar1 = try_to_grab_pending(param_1,param_2,auStack_34), iVar1 == -2) {
      uStack_2c = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
      uStack_28 = 0xc042b0d5;
      ppppuStack_24 = &ppppuStack_24;
      uStack_30 = 0;
      ppppuStack_20 = ppppuStack_24;
      puStack_1c = param_1;
      prepare_to_wait_exclusive(&DAT_c0808b10,&uStack_30,2);
      if ((*param_1 & 0x14) == 0x10) {
        schedule();
      }
      finish_wait(&DAT_c0808b10,&uStack_30);
    }
  } while (iVar1 < 0);
  uVar2 = *param_1;
  if ((int)(uVar2 << 0x1d) < 0) {
    uVar2 = *(uint *)(*(int *)(uVar2 & 0xffffff00) + 8);
  }
  else {
    uVar2 = uVar2 >> 5;
  }
  if ((-1 < (int)(*param_1 << 0x1f)) && (DAT_c08346db == '\0')) {
    DAT_c08346db = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x268);
  }
  *param_1 = uVar2 << 5 | 0x11;
  flush_work(param_1);
  if ((-1 < (int)(*param_1 << 0x1f)) && (DAT_c08346db == '\0')) {
    DAT_c08346db = '\x01';
    warn_slowpath_null("kernel/workqueue.c",0x268);
  }
  *param_1 = 0xffffffe0;
  return iVar1 != 0;
}
