// 功能：实现 xmlStrcat：处理相关业务逻辑；调用 xmlStrdup、xmlStrncat，根据条件分支处理，包含循环遍历。
// 名称：xmlStrcat
// 地址：0x6f8f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlStrcat(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (param_2 == (char *)0x0) {
    return;
  }
  pcVar1 = param_2;
  if (param_1 == 0) {
    xmlStrdup();
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  xmlStrncat(param_1,param_2,(int)pcVar2 - (int)param_2);
  return;
}
