// 功能：实现 rtw_resume_process：解析输入并执行相应处理流程；调用 printk、rtw_resume_common，使用字符串 "%s%sRTW: %s bInSuspend = %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_resume_process
// 地址：0x6c248
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_resume_process(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar2 + 0xc2d) == '\0') {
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
