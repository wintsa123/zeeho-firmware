// 功能：实现 xmlNewParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory、memset、xmlInitParserCtxt、xmlFreeParserCtxt，使用字符串 "cannot allocate parser context "，根据条件分支处理，返回处理结果。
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
