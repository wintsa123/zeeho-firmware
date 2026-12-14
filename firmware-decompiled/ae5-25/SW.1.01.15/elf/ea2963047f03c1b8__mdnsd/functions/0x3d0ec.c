// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、fseek、fgets、strncmp、strncpy，使用字符串 "GetConfigOption: option %s too long"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d0ec
// 地址：0x3d0ec
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d0ec(char *param_1,char *param_2,FILE *param_3)

{
  size_t sVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char cStack_42c;
  char acStack_42b [1043];

  sVar1 = strlen(param_2);
  if (sVar1 + 0x3f2 < 0x412) {
    fseek(param_3,0,0);
    do {
      pcVar3 = fgets(&cStack_42c,0x412,param_3);
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      iVar4 = strncmp(&cStack_42c,param_2,sVar1);
    } while (iVar4 != 0);
    strncpy(param_1,acStack_42b + sVar1,0x3f0);
    if (param_1[0x3f0] != '\0') {
      param_1[0x3f0] = '\0';
    }
    sVar1 = strlen(param_1);
    if ((sVar1 != 0) && (param_1[sVar1 - 1] == '\n')) {
      param_1[sVar1 - 1] = '\0';
    }
    uVar2 = 1;
  }
  else {
    FUN_0003cd9c(0,"GetConfigOption: option %s too long",param_2);
    uVar2 = 0;
  }
  return uVar2;
}
