// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、memset、stpcpy，使用字符串 "send_ind virtual serial port open failed!"，并访问全局量 DAT_000b0958，根据条件分支处理。
// 名称：FUN_00021644
// 地址：0x21644
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00021644(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  if (DAT_000b0958 < 0) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"send_ind virtual serial port open failed!");
    }
  }
  else {
    memset(acStack_828,0,0x802);
    pcVar1 = stpcpy(acStack_828,(char *)indicates._0_4_);
    pcVar1 = stpcpy(pcVar1,param_1);
    pcVar4 = pcVar1 + (2 - (int)acStack_828);
    pcVar1[0] = '\r';
    pcVar1[1] = '\n';
    pcVar1[2] = '\0';
    iVar2 = FUN_0001fa6c();
    if ((iVar2 == 0) || (DAT_000b0958 = get_serial_socket(), -1 < DAT_000b0958)) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000bfcdc);
      pcVar1 = (char *)write(DAT_000b0958,acStack_828,(size_t)pcVar4);
      if (pcVar1 == pcVar4) {
        iVar2 = FUN_00021468(param_1,1,0);
        if (((iVar2 != 0) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
           (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_00088cf8,"%s: [%s]","send_ind",param_1);
        }
      }
      else {
        piVar3 = __errno_location();
        if (*piVar3 == 4) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            pcVar4 = strerror(*piVar3);
            __android_log_print(6,&DAT_00088cf8,"%s fail ret1:%d,%s","send_ind",pcVar1,pcVar4);
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000bfcdc);
          goto LAB_000216e6;
        }
        if (*piVar3 == 0xb) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000bfcdc);
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_00088cf8,"snd at cmd fail 1 time");
          }
          usleep(10000);
          pthread_mutex_lock((pthread_mutex_t *)&DAT_000bfcdc);
          pcVar1 = (char *)write(DAT_000b0958,acStack_828,(size_t)pcVar4);
          if (((pcVar1 != pcVar4) && (iVar2 = FUN_0001e62c(), iVar2 != 0)) &&
             (iVar2 = get_log_level(), 0 < iVar2)) {
            pcVar4 = strerror(*piVar3);
            __android_log_print(6,&DAT_00088cf8,"%s fail ret2:%d,%s","send_ind",pcVar1,pcVar4);
          }
        }
        else {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
            pcVar4 = strerror(*piVar3);
            __android_log_print(6,&DAT_00088cf8,"%s fail ret3:%d,%s","send_ind",pcVar1,pcVar4);
          }
        }
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_000bfcdc);
    }
  }
LAB_000216e6:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
