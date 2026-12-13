// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000e2be0
// 地址：0xe2be0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000e2be0(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  char cVar3;

  cVar1 = *param_1;
  pcVar2 = param_1;
  if (param_2 != cVar1) {
    cVar3 = cVar1;
    do {
      if (cVar3 == '\0') {
        if (cVar1 == '\0') {
          return param_1;
        }
        do {
          param_1 = param_1 + 1;
        } while (*param_1 != '\0');
        return param_1;
      }
      pcVar2 = pcVar2 + 1;
      cVar3 = *pcVar2;
    } while (cVar3 != param_2);
  }
  return pcVar2;
}
