// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 perror、strdup、strchr、execv、free，使用字符串 "fork"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025332
// 地址：0x25332
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00025332(char *param_1,char *param_2,int param_3)

{
  __pid_t __pid;
  char *__ptr;
  char *__ptr_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *local_a8 [33];
  int iStack_24;

  __pid = fork();
  if (__pid < 0) {
    uVar3 = 0xffffffff;
    perror("fork");
  }
  else {
    if (__pid == 0) {
      __ptr = strdup(param_1);
      __ptr_00 = strdup(param_2);
      iVar4 = 1;
      pcVar2 = __ptr_00;
      local_a8[0] = __ptr;
      do {
        if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) break;
        do {
          pcVar1 = pcVar2;
          pcVar2 = pcVar1 + 1;
        } while (*pcVar1 == ' ');
        if (*pcVar1 == '\0') break;
        local_a8[iVar4] = pcVar1;
        pcVar1 = strchr(pcVar1,0x20);
        pcVar2 = pcVar1;
        if (pcVar1 != (char *)0x0) {
          pcVar2 = pcVar1 + 1;
          *pcVar1 = '\0';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x1e);
      local_a8[iVar4] = (char *)0x0;
      execv(param_1,local_a8);
      perror("execv");
      free(__ptr);
      free(__ptr_00);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    uVar3 = 0;
    if (param_3 != 0) {
      waitpid(__pid,&iStack_24,0);
      uVar3 = 0;
    }
  }
  return uVar3;
}
