// 功能：功能未能确认；可见对 xmlErrMemory、xmlInitParserCtxt 的调用。
// 名称：xmlNewParserCtxt
// 地址：0x32364
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewParserCtxt(void)

{
  void *__s;
  int iVar1;
  void *pvVar2;

  __s = (void *)(*xmlMalloc)(0x1d0);
  pvVar2 = __s;
  if (__s == (void *)0x0) {
    xmlErrMemory(0,"cannot allocate parser context\n");
  }
  else {
    memset(__s,0,0x1d0);
    iVar1 = xmlInitParserCtxt(__s);
    if (iVar1 < 0) {
      pvVar2 = (void *)0x0;
      xmlFreeParserCtxt(__s);
    }
  }
  return pvVar2;
}
