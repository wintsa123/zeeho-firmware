// 功能：功能未能确认；可见对 snprintf、mxmlNewElement 的调用。
// 名称：mxmlNewXML
// 地址：0x14bae
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlNewXML(char *param_1)

{
  char acStack_408 [1024];

  if (param_1 == (char *)0x0) {
    param_1 = "1.0";
  }
  snprintf(acStack_408,0x400,"?xml version=\"%s\" encoding=\"utf-8\"?",param_1);
  mxmlNewElement(0,acStack_408);
  return;
}
