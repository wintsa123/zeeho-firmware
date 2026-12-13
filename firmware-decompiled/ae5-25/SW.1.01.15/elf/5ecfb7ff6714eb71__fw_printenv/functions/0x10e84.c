// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00010e84
// 地址：0x10e84
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00010e84(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar2 = (char *)strlen(param_1);
  if (pcVar2 == (char *)0x0) {
    return (char *)0x0;
  }
  pcVar4 = param_1 + (int)pcVar2;
  iVar3 = 1 - (int)param_1;
  do {
    cVar1 = *param_1;
    pcVar5 = param_1 + iVar3;
    if (param_2 == 0) {
      if (cVar1 == ' ' || cVar1 == '\t') {
        return param_1;
      }
    }
    else if (cVar1 != '\t' && cVar1 != ' ') {
      return param_1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != pcVar4);
  if (pcVar2 == pcVar5) {
    param_1 = (char *)0x0;
  }
  return param_1;
}
