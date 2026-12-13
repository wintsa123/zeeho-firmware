// 功能：功能未能确认；可见对 printk、rtw_resume_common 的调用。
// 名称：rtw_resume_process
// 地址：0x6d84a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_resume_process(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xbf9) == '\0') {
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + 1;
    if (rtw_drv_log_level < 4) {
      uVar1 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: %s bInSuspend = %d\n",&_LC0,&_LC0,"rtw_resume_process",0);
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = rtw_resume_common();
  }
  return uVar1;
}
