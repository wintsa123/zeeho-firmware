// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、memset、strchr、strcmp、strstr，使用字符串 "RADAR TEST: %s"，并访问全局量 LAB_0003e3be，根据条件分支处理。
// 名称：FUN_0003e358
// 地址：0x3e358
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e358(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *__haystack;
  int local_b8 [3];
  int local_ac;
  int local_a8;
  int local_a4;

  FUN_000337a0(2,"RADAR TEST: %s",param_2);
  memset(local_b8,0,0xa8);
  pcVar1 = strchr(param_2,0x20);
  if (pcVar1 == (char *)0x0) {
LAB_0003e3be:
    uVar3 = 0xffffffff;
  }
  else {
    __haystack = pcVar1 + 1;
    *pcVar1 = '\0';
    iVar2 = strcmp(param_2,"DETECTED");
    if (iVar2 == 0) {
      uVar3 = 0x2a;
    }
    else {
      iVar2 = strcmp(param_2,"CAC-FINISHED");
      if (iVar2 == 0) {
        uVar3 = 0x2b;
      }
      else {
        iVar2 = strcmp(param_2,"CAC-ABORTED");
        if (iVar2 == 0) {
          uVar3 = 0x2c;
        }
        else {
          iVar2 = strcmp(param_2,"NOP-FINISHED");
          if (iVar2 != 0) {
            FUN_000337a0(2,"Unsupported RADAR test command: %s",param_2);
            goto LAB_0003e3be;
          }
          uVar3 = 0x2d;
        }
      }
    }
    pcVar1 = strstr(__haystack,"freq=");
    if (pcVar1 != (char *)0x0) {
      local_b8[0] = atoi(pcVar1 + 5);
    }
    pcVar1 = strstr(__haystack,"ht_enabled=1");
    if (pcVar1 != (char *)0x0) {
      local_b8[1] = 1;
    }
    pcVar1 = strstr(__haystack,"chan_offset=");
    if (pcVar1 != (char *)0x0) {
      local_b8[2] = atoi(pcVar1 + 0xc);
    }
    pcVar1 = strstr(__haystack,"chan_width=");
    if (pcVar1 != (char *)0x0) {
      local_ac = atoi(pcVar1 + 0xb);
    }
    pcVar1 = strstr(__haystack,"cf1=");
    if (pcVar1 != (char *)0x0) {
      local_a8 = atoi(pcVar1 + 4);
    }
    pcVar1 = strstr(__haystack,"cf2=");
    if (pcVar1 != (char *)0x0) {
      local_a4 = atoi(pcVar1 + 4);
    }
    FUN_000229e0(param_1,uVar3,local_b8);
    uVar3 = 0;
  }
  return uVar3;
}
