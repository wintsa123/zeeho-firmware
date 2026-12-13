// 功能：功能未能确认；可见对 strlen、rtw_atoi 的调用。
// 名称：get_int_from_command
// 地址：0x83772
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void get_int_from_command(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  sVar1 = strlen(param_1);
  pcVar4 = param_1 + -1;
  pcVar3 = pcVar4 + sVar1;
  do {
    pcVar2 = pcVar4 + (1 - (int)param_1);
    if (pcVar4 == pcVar3) goto LAB_00083792;
    pcVar4 = pcVar4 + 1;
  } while (*pcVar4 != '=');
  pcVar2 = pcVar2 + 2;
LAB_00083792:
  rtw_atoi(pcVar2 + (int)param_1);
  return;
}
