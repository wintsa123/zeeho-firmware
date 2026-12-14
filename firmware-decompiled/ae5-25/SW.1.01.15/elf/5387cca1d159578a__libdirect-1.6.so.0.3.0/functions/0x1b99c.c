// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、memcpy、strrchr、direct_strdup，操作全局量 LAB_0001bac4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b99c
// 地址：0x1b99c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001b99c(char *param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  char *pcVar7;
  size_t sVar8;
  char *__s;
  char *__s_00;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;

  local_2c = param_4;
  pcVar2 = strchr(param_1,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar8 = strlen(param_1);
    pcVar2 = "/";
    iVar1 = -(sVar8 + 8 & 0xfffffff8);
    __s_00 = auStack_30 + iVar1;
    memcpy(auStack_30 + iVar1,param_1,sVar8 + 1);
  }
  else {
    sVar8 = (int)pcVar2 - (int)param_1;
    iVar1 = -(sVar8 + 8 & 0xfffffff8);
    __s_00 = auStack_30 + iVar1;
    memcpy(auStack_30 + iVar1,param_1,sVar8);
    auStack_30[sVar8 + iVar1] = 0;
  }
  pcVar3 = strrchr(__s_00,0x40);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)0x0;
    __s = (char *)0x0;
    pcVar4 = __s_00;
  }
  else {
    *pcVar3 = '\0';
    pcVar4 = strchr(__s_00,0x3a);
    __s = pcVar4;
    if (pcVar4 != (char *)0x0) {
      __s = pcVar4 + 1;
      *pcVar4 = '\0';
    }
    pcVar4 = pcVar3 + 1;
    pcVar3 = __s_00;
  }
  pcVar5 = strchr(pcVar4,0x3a);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = pcVar4;
    if (*pcVar4 == '[') {
      pcVar5 = pcVar4 + 1;
      pcVar7 = strchr(pcVar5,0x5d);
      lVar6 = 0;
      if (pcVar7 != (char *)0x0) goto LAB_0001bac4;
    }
    pcVar4 = direct_strdup(pcVar5);
    *param_2 = pcVar4;
  }
  else {
    lVar6 = strtol(pcVar5 + 1,(char **)0x0,10);
    *pcVar5 = '\0';
    pcVar5 = pcVar4;
    if (*pcVar4 == '[') {
      pcVar5 = pcVar4 + 1;
      pcVar7 = strchr(pcVar5,0x5d);
      if (pcVar7 != (char *)0x0) {
LAB_0001bac4:
        pcVar5 = pcVar4 + 1;
        *pcVar7 = '\0';
      }
    }
    pcVar4 = direct_strdup(pcVar5);
    *param_2 = pcVar4;
    if (lVar6 != 0) {
      *param_3 = lVar6;
    }
  }
  if (pcVar3 != (char *)0x0) {
    pcVar3 = direct_strdup(pcVar3);
    *local_2c = pcVar3;
  }
  if (__s != (char *)0x0) {
    pcVar3 = direct_strdup(__s);
    *param_5 = pcVar3;
  }
  pcVar2 = direct_strdup(pcVar2);
  *param_6 = pcVar2;
  return;
}
