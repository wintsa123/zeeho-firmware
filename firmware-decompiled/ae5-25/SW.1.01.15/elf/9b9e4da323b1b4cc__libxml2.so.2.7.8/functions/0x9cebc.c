// 功能：功能未能确认；可见对 __htmlDefaultSAXHandler、xmlSAX2InitHtmlDefaultSAXHandler 的调用。
// 名称：htmlDefaultSAXHandlerInit
// 地址：0x9cebc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void htmlDefaultSAXHandlerInit(void)

{
  __htmlDefaultSAXHandler();
  xmlSAX2InitHtmlDefaultSAXHandler();
  return;
}
