// 功能：实现 xmlPrintURI：输出日志或调试信息；调用 xmlSaveUri、fputs，根据条件分支处理。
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
