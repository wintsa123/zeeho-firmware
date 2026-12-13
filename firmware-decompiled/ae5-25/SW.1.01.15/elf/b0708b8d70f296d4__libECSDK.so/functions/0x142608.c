// 功能：功能未能确认；可见循环处理逻辑。
// 名称：utf8cpy
// 地址：0x142608
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void utf8cpy(char *param_1,char *param_2)

{
  char cVar1;

  cVar1 = *param_2;
  while (cVar1 != '\0') {
    *param_1 = cVar1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  return;
}
