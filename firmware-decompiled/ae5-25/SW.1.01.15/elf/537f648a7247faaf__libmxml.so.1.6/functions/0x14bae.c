// 功能：实现 mxmlNewXML：初始化、分配或创建对象并建立所需关联；调用 snprintf、mxmlNewElement，使用字符串 "1.0"，根据条件分支处理。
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
