// 功能：功能未能确认。
// 名称：FUN_000cf346
// 地址：0xcf346
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000cf346(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;

  pcVar1 = param_1 + 1;
  cVar6 = *param_1;
  pcVar2 = param_1 + 2;
  pcVar3 = param_1 + 3;
  pcVar4 = param_1 + 4;
  pcVar5 = param_1 + 5;
  if (((((cVar6 == '\0' && *pcVar1 == '\0') && *pcVar2 == '\0') && *pcVar3 == '\0') &&
      *pcVar4 == '\0') && *pcVar5 == '\0') {
    param_1 = (char *)0x1;
  }
  if (((((cVar6 != '\0' || *pcVar1 != '\0') || *pcVar2 != '\0') || *pcVar3 != '\0') ||
      *pcVar4 != '\0') || *pcVar5 != '\0') {
    param_1 = (char *)0x0;
  }
  return param_1;
}
