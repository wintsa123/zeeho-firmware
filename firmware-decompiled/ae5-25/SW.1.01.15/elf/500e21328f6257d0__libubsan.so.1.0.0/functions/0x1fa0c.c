// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0001fa0c
// 地址：0x1fa0c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

char * FUN_0001fa0c(char *param_1,char param_2)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 != param_2) {
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
      if (cVar1 == param_2) {
        return param_1;
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}
