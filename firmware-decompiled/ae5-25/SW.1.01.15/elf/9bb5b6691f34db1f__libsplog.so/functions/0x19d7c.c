// 功能：功能未能确认；可见对 close、asprintf 的调用。
// 名称：rotateLogs
// 地址：0x19d7c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::rotateLogs() */

void splog::LogService::rotateLogs(void)

{
  LogService *in_r0;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *in_r1;
  LogService *local_28;
  char *local_24;

  if (*(int *)(in_r0 + 0x18) != 0) {
    local_28 = in_r0;
    local_24 = in_r1;
    close(*(int *)(in_r0 + 0x24));
    iVar4 = *(int *)(in_r0 + 0x20);
    while (0 < iVar4) {
      asprintf(&local_24,"%s.%d",*(char **)(in_r0 + 0x18),iVar4);
      if (iVar4 == 1) {
        asprintf((char **)&local_28,"%s",*(char **)(in_r0 + 0x18));
      }
      else {
        asprintf((char **)&local_28,"%s.%d",*(undefined4 *)(in_r0 + 0x18),iVar4 + -1);
      }
      iVar1 = rename((char *)local_28,local_24);
      if (iVar1 < 0) {
        piVar2 = __errno_location();
        if (*piVar2 != 2) {
          __android_log_print(6,&DAT_0001bc28,"while rotating log files");
          pcVar3 = strerror(*piVar2);
          __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        }
      }
      free(local_24);
      free(local_28);
      iVar4 = iVar4 + -1;
    }
    iVar4 = openLogFile(in_r0,*(char **)(in_r0 + 0x18));
    *(int *)(in_r0 + 0x24) = iVar4;
    if (iVar4 < 0) {
      __android_log_print(6,&DAT_0001bc28,"couldn\'t open output file");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(undefined8 *)(in_r0 + 0x28) = 0;
  }
  return;
}
