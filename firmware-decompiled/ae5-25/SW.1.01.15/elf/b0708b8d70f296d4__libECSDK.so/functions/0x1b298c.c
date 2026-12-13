// 功能：功能未能确认；可见查找子串、查找字符串中的字符的操作。
// 名称：FUN_001b298c
// 地址：0x1b298c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * FUN_001b298c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;

  pcVar1 = strstr(param_1,"//");
  pcVar2 = pcVar1 + 2;
  if (pcVar1 == (char *)0x0) {
    pcVar2 = param_1;
  }
  pcVar1 = strchr(pcVar2,0x3f);
  pcVar2 = strchr(pcVar2,0x2f);
  if (pcVar2 == (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar2 = param_1 + sVar3;
  }
  if (pcVar1 == (char *)0x0) {
    sVar3 = strlen(param_1);
    pcVar1 = param_1 + sVar3;
  }
  if (pcVar1 <= pcVar2) {
    pcVar2 = pcVar1;
  }
  return pcVar2;
}
