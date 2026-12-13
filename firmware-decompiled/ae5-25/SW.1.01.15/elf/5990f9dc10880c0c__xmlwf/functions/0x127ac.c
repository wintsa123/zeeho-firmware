// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// 名称：FUN_000127ac
// 地址：0x127ac
// 组件：xmlwf
// 反编译器：Ghidra 12.2

char * FUN_000127ac(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *__dest;
  char *pcVar3;

  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  __dest = malloc(sVar2 + sVar1 + 2);
  *param_3 = __dest;
  if (__dest != (char *)0x0) {
    strcpy(__dest,param_1);
    pcVar3 = strrchr(__dest,0x2f);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = __dest;
    }
    else {
      pcVar3 = pcVar3 + 1;
    }
    strcpy(pcVar3,param_2);
    param_2 = __dest;
  }
  return param_2;
}
