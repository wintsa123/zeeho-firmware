// 功能：功能未能确认；可见对 __xmlSimpleError、xmlDictCreate 的调用。
// 名称：xmlSchematronNewMemParserCtxt
// 地址：0xc27dc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * xmlSchematronNewMemParserCtxt(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *__s;

  __s = (void *)0x0;
  if (param_1 != 0 && 0 < param_2) {
    __s = (void *)(*xmlMalloc)(0x54);
    if (__s == (void *)0x0) {
      __xmlSimpleError(0x10,2,0,0,"allocating schema parser context");
    }
    else {
      memset(__s,0,0x54);
      *(int *)((int)__s + 0x10) = param_1;
      *(int *)((int)__s + 0x14) = param_2;
      uVar1 = xmlDictCreate();
      *(undefined4 *)((int)__s + 0x18) = uVar1;
      iVar2 = xmlXPathNewContext(0);
      *(int *)((int)__s + 0x24) = iVar2;
      if (iVar2 == 0) {
        __xmlSimpleError(0x10,2,0,0,"allocating schema parser XPath context");
        xmlSchematronFreeParserCtxt(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}
