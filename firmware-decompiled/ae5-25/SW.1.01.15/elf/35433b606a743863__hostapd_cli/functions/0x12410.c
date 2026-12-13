// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// 名称：FUN_00012410
// 地址：0x12410
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00012410(char *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  char *param0;

  if ((*param_1 == '<') && (pcVar2 = strchr(param_1,0x3e), pcVar2 != (char *)0x0)) {
    param_1 = pcVar2 + 1;
  }
  pcVar2 = DAT_0002a1a4;
  uVar1 = DAT_0002a1a0;
  sVar3 = strlen(DAT_0002a1a4);
  sVar4 = strlen(param_1);
  sVar3 = sVar3 + sVar4 + 2;
  param0 = malloc(sVar3);
  if (param0 == (char *)0x0) {
    return;
  }
  snprintf(param0,sVar3,"%s %s",pcVar2,param_1);
  FUN_00013866(uVar1,param0,1);
  free(param0);
  return;
}
