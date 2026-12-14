// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、__errno_location、pthread_mutex_lock、fprintf、fflush，使用字符串 "%02x"，并访问全局量 DAT_000e6488，根据条件分支处理。
// 名称：FUN_00014c2c
// 地址：0x14c2c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00014c2c(int param_1,int param_2)

{
  FILE *param0;
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  char *__s;
  int iVar7;
  byte *pbVar8;
  char local_5c [56];

  iVar7 = param_2;
  if (0xf < param_2) {
    iVar7 = 0x10;
  }
  if (param_2 < 1) {
    pbVar8 = (byte *)(local_5c + 1);
    local_5c[0] = ' ';
    local_5c[1] = '\0';
  }
  else {
    pbVar8 = (byte *)(param_1 + -1);
    __s = local_5c;
    pbVar3 = pbVar8;
    do {
      pbVar6 = pbVar3 + (2 - param_1);
      sprintf(__s,"%02x",(uint)pbVar3[1]);
      __s = __s + 2;
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar6 < iVar7);
    iVar5 = iVar7 << 1;
    iVar2 = (iVar7 + -1) * 2;
    if (param_2 < 1) {
      iVar2 = 0;
    }
    if (param_2 < 1) {
      iVar5 = 2;
    }
    (local_5c + iVar5)[0] = ' ';
    (local_5c + iVar5)[1] = '\0';
    pbVar3 = (byte *)(local_5c + iVar2 + 3);
    do {
      pbVar8 = pbVar8 + 1;
      bVar4 = *pbVar8;
      if (0x5f < bVar4 - 0x20) {
        bVar4 = 0x2e;
      }
      *pbVar3 = bVar4;
      pbVar6 = pbVar3 + (-2 - (int)(local_5c + iVar2));
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar6 < iVar7);
    if (param_2 < 1) {
      iVar7 = 1;
    }
    pbVar8 = (byte *)(local_5c + iVar2 + 3 + iVar7);
  }
  *pbVar8 = 0;
  if (DAT_000e6488 << 0x1c < 0) {
    piVar1 = __errno_location();
    iVar7 = *piVar1;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000e32cc);
    param0 = stderr;
    *piVar1 = iVar7;
    fprintf(param0,"%s\n",local_5c);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000e32cc);
    *piVar1 = iVar7;
    return;
  }
  return;
}
