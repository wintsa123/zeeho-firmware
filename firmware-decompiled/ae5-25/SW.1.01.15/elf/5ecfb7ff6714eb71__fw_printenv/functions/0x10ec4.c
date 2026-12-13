// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00010ec4
// 地址：0x10ec4
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

char * FUN_00010ec4(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar3 = param_2 + 1;
    if (cVar1 != *param_2) {
      if (*param_2 == '=' && cVar1 == '\0') {
        return pcVar3;
      }
      return (char *)0x0;
    }
    param_2 = pcVar3;
  } while (cVar1 != '=');
  return pcVar3;
}
