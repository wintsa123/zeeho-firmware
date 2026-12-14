// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strstr、sprintf、strlen、strtol，使用字符串 "%d"，根据条件分支处理。
// 名称：FUN_000232d0
// 地址：0x232d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000232d0(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  char acStack_a4 [64];
  char acStack_64 [64];
  int local_24;

  local_24 = __stack_chk_guard;
  memset(acStack_a4,0,0x40);
  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 != (char *)0x0) {
    sprintf(acStack_a4,"%d",param_3);
    sVar2 = strlen(acStack_a4);
    sVar3 = strlen(param_2);
    if ((pcVar1[sVar3] == ':') &&
       (sVar3 = strtol(pcVar1 + sVar3 + 1,(char **)0x0,10), sVar2 != sVar3)) {
      if ((int)(sVar3 - sVar2) < 1) {
        acStack_a4[sVar3] = '\0';
        FUN_0002321c(param_1,param_2,acStack_a4);
      }
      else {
        memset(acStack_64,0,0x40);
        memset(acStack_64,0x30,sVar3 - sVar2);
        strcat(acStack_64,acStack_a4);
        FUN_0002321c(param_1,param_2,acStack_64);
      }
    }
    else {
      FUN_0002321c(param_1,param_2,acStack_a4);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
