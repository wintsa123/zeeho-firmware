// 功能：功能未能确认；可见对 getpid、setpriority 的调用。
// 名称：FUN_0001ffbc
// 地址：0x1ffbc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001ffbc(int param_1,int param_2)

{
  id_t __who;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *pcVar4;
  sched_param local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  __who = getpid();
  setpriority(PRIO_PROCESS,__who,-0x14);
  local_28.__sched_priority = 99;
  iVar1 = sched_setscheduler(0,1,&local_28);
  if (((iVar1 < 0) && (iVar1 = FUN_0001e62c(), iVar1 != 0)) && (iVar1 = get_log_level(), 0 < iVar1))
  {
    __android_log_print(6,&DAT_00088cf8,"gocsdk main fail to sched_setscheduler");
  }
  iVar1 = FUN_0001e62c();
  if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
    iVar1 = FUN_0001e62c();
  }
  else {
    __android_log_print(4,&DAT_00088cf8,"%s","increase_prio");
    iVar1 = FUN_0001e62c();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"setpriority 0");
  }
  iVar1 = access("/tmp/sp/media/flash/userdata/goc",0);
  if (iVar1 != 0) {
    mkdir("/tmp/sp/media/flash/userdata/goc",0x1ff);
  }
  iVar1 = chmod("/tmp/sp/media/flash/userdata/goc",0x1ff);
  if (((iVar1 < 0) && (iVar1 = FUN_0001e62c(), iVar1 != 0)) && (iVar1 = get_log_level(), 0 < iVar1))
  {
    piVar2 = __errno_location();
    pcVar4 = strerror(*piVar2);
    __android_log_print(6,&DAT_00088cf8,"chmod %s %s","/tmp/sp/media/flash/userdata/goc",pcVar4);
  }
  chdir("/tmp/sp/media/flash/userdata/goc");
  iVar1 = access("/tmp/sp/media/flash/userdata/goc/bt_conf.ini",0);
  if (iVar1 != 0) {
    iVar1 = open("/tmp/sp/media/flash/userdata/goc/bt_conf.ini",0x40,0x1ff);
    if (iVar1 == -1) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"create %s error\n",
                            "/tmp/sp/media/flash/userdata/goc/bt_conf.ini");
      }
    }
    else {
      close(iVar1);
    }
    chmod("/tmp/sp/media/flash/userdata/goc/bt_conf.ini",0x1ff);
  }
  if (1 < param_1) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      pcVar4 = *(char **)(param_2 + 4);
      sVar3 = strlen(pcVar4);
      __android_log_print(4,&DAT_00088cf8,"argv[1] = [%d]%s\n",sVar3,pcVar4);
    }
    strcpy(s__dev_ttyS2_000b0909,*(char **)(param_2 + 4));
    if (param_1 != 2) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        pcVar4 = *(char **)(param_2 + 8);
        sVar3 = strlen(pcVar4);
        __android_log_print(4,&DAT_00088cf8,"argv[2] = [%d]%s\n",sVar3,pcVar4);
      }
      DAT_000b0928 = strtol(*(char **)(param_2 + 8),(char **)0x0,10);
    }
  }
  FUN_0001fe84();
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
