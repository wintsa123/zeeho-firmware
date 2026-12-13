// 功能：功能未能确认；函数体调用了 FUN_0004e57c。
// 名称：FUN_0004e5c0
// 地址：0x4e5c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

char * FUN_0004e5c0(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  if ((0 < (int)param_1[3]) || (FUN_0004e57c(), 0 < (int)param_1[3])) {
    return (char *)0x0;
  }
  pcVar2 = (char *)*param_1 + -1;
  pcVar3 = (char *)*param_1;
  do {
    if ((char *)param_1[2] <= pcVar3) break;
    *param_1 = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 == '\t' || cVar1 == ' ') {
      return pcVar2;
    }
    if (cVar1 == '\n' || cVar1 == '\r') {
      param_1[3] = 2;
      return pcVar2;
    }
    if (cVar1 == ';') {
      param_1[3] = 1;
      return pcVar2;
    }
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\x1a');
  param_1[3] = 3;
  return pcVar2;
}
