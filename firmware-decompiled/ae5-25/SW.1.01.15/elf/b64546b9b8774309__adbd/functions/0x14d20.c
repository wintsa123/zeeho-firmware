// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、__errno_location、pthread_mutex_lock、fprintf、s，使用字符串 "%08x"，并访问全局量 LAB_00014d52，根据条件分支处理。
// 名称：FUN_00014d20
// 地址：0x14d20
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014d20(char *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int param7;
  char acStack_4c [4];
  undefined1 local_48;
  char acStack_40 [12];
  char acStack_34 [16];

  uVar5 = *(uint *)(param_3 + 0xc);
  param7 = *(int *)(param_3 + 0x18);
  uVar3 = 0;
  pcVar4 = acStack_4c;
  do {
    uVar1 = uVar5 >> (uVar3 & 0xff);
    uVar3 = uVar3 + 8;
    if (0x5e < (uVar1 & 0xff) - 0x20) {
      snprintf(acStack_4c,9,"%08x");
      goto LAB_00014d52;
    }
    *pcVar4 = (char)uVar1;
    pcVar4 = pcVar4 + 1;
  } while (uVar3 != 0x20);
  local_48 = 0;
LAB_00014d52:
  if (*(uint *)(param_3 + 0x10) < 0x100) {
    pcVar4 = "%d";
  }
  else {
    pcVar4 = "0x%x";
  }
  snprintf(acStack_40,0xc,pcVar4);
  if (*(uint *)(param_3 + 0x14) < 0x100) {
    pcVar4 = "%d";
  }
  else {
    pcVar4 = "0x%x";
  }
  snprintf(acStack_34,0xc,pcVar4);
  if (DAT_000e6488 << 0x1c < 0) {
    piVar2 = __errno_location();
    iVar6 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    fprintf(stderr,"%s::%s():","transport.c","dump_packet");
    *piVar2 = iVar6;
    fprintf(stderr,"%s: %s: [%s] arg0=%s arg1=%s (len=%d) ",param_1,param_2,acStack_4c,acStack_40,
            acStack_34,param7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar2 = iVar6;
  }
  FUN_00014c2c(param_3 + 0x24,param7);
  return;
}
