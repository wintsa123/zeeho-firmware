// 功能：功能未能确认；可见对 opendir、is_log_enable 的调用。
// 名称：gocsdk_esxit
// 地址：0x18490
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* gocsdk_esxit() */

void gocsdk_esxit(void)

{
  DIR *__dirp;
  dirent *pdVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_c2c [1024];
  char acStack_82c [1024];
  char acStack_42c [1024];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(acStack_c2c,0,0x400);
  memset(acStack_82c,0,0x400);
  memset(acStack_42c,0,0x400);
  __dirp = opendir("/proc");
  if (__dirp == (DIR *)0x0) {
    iVar2 = is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      uVar4 = 0;
    }
    else {
      __android_log_print(6,"goc-ipc","dir == NULL");
      uVar4 = 0;
    }
  }
  else {
    do {
      while( true ) {
        do {
          do {
            pdVar1 = readdir(__dirp);
            if (pdVar1 == (dirent *)0x0) {
              closedir(__dirp);
              uVar4 = 0;
              goto LAB_00018586;
            }
            iVar2 = strcmp(pdVar1->d_name,"..");
          } while ((iVar2 == 0) || (9 < (byte)pdVar1->d_name[0] - 0x30));
          snprintf(acStack_c2c,0x400,"/proc/%s/status",pdVar1->d_name);
          __stream = fopen(acStack_c2c,"r");
        } while (__stream == (FILE *)0x0);
        pcVar3 = fgets(acStack_82c,0x3ff,__stream);
        if (pcVar3 != (char *)0x0) break;
        fclose(__stream);
      }
      fclose(__stream);
      sscanf(acStack_82c,"%*s %s",acStack_42c);
      iVar2 = strcmp(acStack_42c,"gocsdk");
    } while (iVar2 != 0);
    closedir(__dirp);
    uVar4 = 1;
  }
LAB_00018586:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
