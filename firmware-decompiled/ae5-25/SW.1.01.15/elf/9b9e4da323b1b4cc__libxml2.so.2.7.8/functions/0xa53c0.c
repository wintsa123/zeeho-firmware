// 功能：功能未能确认；可见对 xmlDictCreate、xmlXPathNewContext 的调用。
// 名称：xmlSchematronNewMemParserCtxt
// 地址：0xa53c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlSchematronNewMemParserCtxt(int param_1,int param_2)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;

  if ((param_1 != 0) && (0 < param_2)) {
    __s = (void *)(*xmlMalloc)(0x54);
    if (__s == (void *)0x0) {
      FUN_000a4d50(0,"allocating schema parser context",0);
      return (void *)0x0;
    }
    memset(__s,0,0x54);
    *(int *)((int)__s + 0x10) = param_1;
    *(int *)((int)__s + 0x14) = param_2;
    uVar1 = xmlDictCreate();
    *(undefined4 *)((int)__s + 0x18) = uVar1;
    iVar2 = xmlXPathNewContext(0);
    *(int *)((int)__s + 0x24) = iVar2;
    if (iVar2 != 0) {
      return __s;
    }
    FUN_000a4d50(0,"allocating schema parser XPath context",0);
    xmlSchematronFreeParserCtxt(__s);
  }
  return (void *)0x0;
}
