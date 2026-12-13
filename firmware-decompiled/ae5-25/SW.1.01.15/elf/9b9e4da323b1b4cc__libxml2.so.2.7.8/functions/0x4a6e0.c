// 功能：功能未能确认；可见对 xmlSaveUri、fputs 的调用。
// 名称：xmlPrintURI
// 地址：0x4a6e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlPrintURI(FILE *param_1,undefined4 param_2)

{
  char *__s;

  __s = (char *)xmlSaveUri(param_2);
  if (__s == (char *)0x0) {
    return;
  }
  fputs(__s,param_1);
  (*xmlFree)(__s);
  return;
}
