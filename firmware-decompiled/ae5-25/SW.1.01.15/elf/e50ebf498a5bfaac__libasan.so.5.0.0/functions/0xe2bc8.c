// 功能：功能未能确认；可见调用方 strchr。
// 名称：FUN_000e2bc8
// 地址：0xe2bc8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * FUN_000e2bc8(char *param_1,char param_2)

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
