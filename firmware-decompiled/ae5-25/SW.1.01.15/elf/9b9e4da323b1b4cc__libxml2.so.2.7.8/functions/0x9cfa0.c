// 功能：功能未能确认；可见对 __docbDefaultSAXHandler、xmlSAX2InitDocbDefaultSAXHandler 的调用。
// 名称：docbDefaultSAXHandlerInit
// 地址：0x9cfa0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbDefaultSAXHandlerInit(void)

{
  __docbDefaultSAXHandler();
  xmlSAX2InitDocbDefaultSAXHandler();
  return;
}
