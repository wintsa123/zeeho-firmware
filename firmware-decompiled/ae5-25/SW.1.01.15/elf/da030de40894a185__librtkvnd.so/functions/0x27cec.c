// 功能：实现 rtk_btsnoop_open：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_init、bw_debug、snprintf、rename、__errno_location，使用字符串 "%s btsnoop log file is already open."，并访问全局量 DAT_00049370，根据条件分支处理。
// 名称：rtk_btsnoop_open
// 地址：0x27cec
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_btsnoop_open(void)

{
  longlong lVar1;
  undefined4 uVar2;
  tm *__tp;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int param5;
  time_t local_70;
  char acStack_6c [20];
  timeval local_58 [8];

  pthread_mutex_init((pthread_mutex_t *)&DAT_00049370,(pthread_mutexattr_t *)0x0);
  if (DAT_00041d04 != -1) {
    bw_debug(stdout,"%s btsnoop log file is already open.","rtk_btsnoop_open");
    return;
  }
  if (rtk_btsnoop_save_log == '\0') {
    snprintf((char *)local_58,0x40,"%s.last",rtk_btsnoop_path);
    iVar3 = rename(rtk_btsnoop_path,(char *)local_58);
    if (iVar3 == 0) {
      piVar4 = __errno_location();
      uVar2 = stdout;
      if (*piVar4 != 2) {
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"%s unable to rename \'%s\' to \'%s\': %s","rtk_btsnoop_open",
                 rtk_btsnoop_path,local_58,pcVar5);
      }
    }
  }
  else {
    local_70 = time((time_t *)0x0);
    __tp = localtime(&local_70);
    if (__tp == (tm *)0x0) {
      snprintf((char *)local_58,0x40,"%s.last",rtk_btsnoop_path);
    }
    else {
      strftime(acStack_6c,0x14,"%Y-%m-%d-%H-%M-%S",__tp);
      gettimeofday(local_58,(__timezone_ptr_t)0x0);
      lVar1 = (longlong)local_58[0].tv_sec * 1000000 + (longlong)local_58[0].tv_usec;
      FUN_000289e0((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1000000,0);
      snprintf((char *)local_58,0x40,"%s.%s:%dUS",rtk_btsnoop_path,acStack_6c,param5);
    }
    iVar3 = rename(rtk_btsnoop_path,(char *)local_58);
    if (iVar3 == 0) {
      piVar4 = __errno_location();
      uVar2 = stdout;
      if (*piVar4 != 2) {
        pcVar5 = strerror(*piVar4);
        bw_debug(uVar2,"%s unable to rename \'%s\' to \'%s\': %s","rtk_btsnoop_open",
                 rtk_btsnoop_path,local_58,pcVar5);
      }
    }
  }
  DAT_00041d04 = open(rtk_btsnoop_path,0x241,0x1b4);
  uVar2 = stdout;
  if (DAT_00041d04 == -1) {
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    bw_debug(uVar2,"%s unable to open \'%s\': %s","rtk_btsnoop_open",rtk_btsnoop_path,pcVar5);
    return;
  }
  write(DAT_00041d04,"btsnoop",0x10);
  return;
}
