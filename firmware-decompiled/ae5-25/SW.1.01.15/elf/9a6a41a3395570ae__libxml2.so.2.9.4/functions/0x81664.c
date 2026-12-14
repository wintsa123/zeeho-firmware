// 功能：实现 xmlCharStrdup：处理相关业务逻辑；调用 xmlCharStrndup，根据条件分支处理，包含循环遍历。
// 名称：xmlCharStrdup
// 地址：0x81664
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCharStrdup(char *param_1)

{
  char *pcVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    return;
  }
  iVar2 = 0;
  if (*param_1 != '\0') {
    pcVar1 = param_1;
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    iVar2 = (int)pcVar1 - (int)param_1;
  }
  xmlCharStrndup(param_1,iVar2);
  return;
}
