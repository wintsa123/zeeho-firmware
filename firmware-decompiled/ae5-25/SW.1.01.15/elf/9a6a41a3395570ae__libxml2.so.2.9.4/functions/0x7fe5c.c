// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0007fe5c
// 地址：0x7fe5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_0007fe5c(char *param_1,char *param_2)

{
  char cVar1;

  if (param_1 != param_2) {
    if (param_1 == (char *)0x0) {
      return *param_2 == '\0';
    }
    if (param_2 == (char *)0x0) {
      return *param_1 == '\0';
    }
    param_2 = param_2 + -1;
    do {
      param_2 = param_2 + 1;
      cVar1 = *param_1;
      if (cVar1 != *param_2) {
        return false;
      }
      param_1 = param_1 + 1;
    } while (cVar1 != '\0');
  }
  return true;
}
