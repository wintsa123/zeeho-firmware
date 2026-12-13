// 功能：功能未能确认；可见对 disableIRQinterrupts、warn_slowpath_null 的调用。
// 名称：__disk_unblock_events
// 地址：0xc05245bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __disk_unblock_events(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x224);
  disableIRQinterrupts();
  if (*(int *)(iVar2 + 0x18) < 1) {
    if (DAT_c08347bb == '\0') {
      DAT_c08347bb = '\x01';
      warn_slowpath_null("block/genhd.c",0x5f1,1,&DAT_c08347bb,param_4);
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x18) + -1;
    *(int *)(iVar2 + 0x18) = iVar1;
    if (iVar1 == 0) {
      iVar1 = disk_events_poll_jiffies();
      if (param_2 != 0) {
        queue_delayed_work_on(1,DAT_c0800854,iVar2 + 0x28,0);
        return;
      }
      if (iVar1 != 0) {
        queue_delayed_work_on(1,DAT_c0800854,iVar2 + 0x28,iVar1);
      }
    }
  }
  return;
}
