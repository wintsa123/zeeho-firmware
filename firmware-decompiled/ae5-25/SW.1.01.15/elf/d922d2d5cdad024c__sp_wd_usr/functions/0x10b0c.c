// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、ioctl、puts，使用字符串 "Got signo %d "，并访问全局量 DAT_00022068，根据条件分支处理。
// 名称：FUN_00010b0c
// 地址：0x10b0c
// 组件：sp_wd_usr
// 反编译器：Ghidra 12.2

void FUN_00010b0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  printf("Got signo %d\n",param_1);
  local_c = 1;
  DAT_00022068 = 1;
  iVar1 = ioctl(DAT_0002206c,0x80045704,&local_c,&DAT_0002206c,param_1);
  if (iVar1 == 0) {
    printf("\n\nWatchdog is disabled for at least %d sec, please run fastboot\'s snapshot now.\n\n",
           0x1e);
  }
  else {
    puts("Error: Can\'t disable watchdog. Chip might be reset");
  }
  return;
}
