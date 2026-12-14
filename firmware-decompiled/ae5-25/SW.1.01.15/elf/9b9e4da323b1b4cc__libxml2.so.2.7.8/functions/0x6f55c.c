// 功能：实现 xmlStrdup：处理相关业务逻辑；调用 xmlStrndup，根据条件分支处理，包含循环遍历。
// 名称：xmlStrdup
// 地址：0x6f55c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStrdup(char *param_1)

{
  char *pcVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  xmlStrndup(param_1,(int)pcVar2 - (int)param_1);
  return;
}
