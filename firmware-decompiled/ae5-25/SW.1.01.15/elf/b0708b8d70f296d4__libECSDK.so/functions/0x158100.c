// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、LogMsgWithLevel、fseek、fgets、debugf_，使用字符串 "GetConfigOption: option %s too long"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00158100
// 地址：0x158100
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00158100(char *param_1,char *param_2,FILE *param_3)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char acStack_434 [1048];

  sVar1 = strlen(param_2);
  if (0x411 < sVar1 + 0x3f2) {
    LogMsgWithLevel(0,"GetConfigOption: option %s too long",param_2);
    return 0;
  }
  fseek(param_3,0,0);
  do {
    pcVar3 = fgets(acStack_434,0x412,param_3);
    if (pcVar3 == (char *)0x0) {
      debugf_("Option %s not set",param_2);
      return 0;
    }
    iVar2 = strncmp(acStack_434,param_2,sVar1);
  } while (iVar2 != 0);
  strncpy(param_1,acStack_434 + sVar1 + 1,0x3f0);
  if (param_1[0x3f0] != '\0') {
    param_1[0x3f0] = '\0';
  }
  sVar1 = strlen(param_1);
  if ((sVar1 == 0) || (param_1[sVar1 - 1] != '\n')) {
    return 1;
  }
  param_1[sVar1 - 1] = '\0';
  return 1;
}
