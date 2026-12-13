// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00095398
// 地址：0x95398
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00095398(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_2 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      return param_1;
    }
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 == *pcVar2);
  return (char *)0x0;
}
