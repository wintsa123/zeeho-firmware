// 功能：实现 xmlSchematronNewDocParserCtxt：初始化、分配或创建对象并建立所需关联；调用 FUN_000a4d50、memset、xmlDictCreate、xmlXPathNewContext、xmlSchematronFreeParserCtxt，使用字符串 "allocating schema parser context"，根据条件分支处理，返回处理结果。
// 名称：xmlSchematronNewDocParserCtxt
// 地址：0xa5430
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlSchematronNewDocParserCtxt(int param_1)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;

  if (param_1 != 0) {
    __s = (void *)(*xmlMalloc)(0x54);
    if (__s == (void *)0x0) {
      FUN_000a4d50(0,"allocating schema parser context",0);
      return (void *)0x0;
    }
    memset(__s,0,0x54);
    *(int *)((int)__s + 8) = param_1;
    uVar1 = xmlDictCreate();
    *(undefined4 *)((int)__s + 0xc) = 1;
    *(undefined4 *)((int)__s + 0x18) = uVar1;
    iVar2 = xmlXPathNewContext(param_1);
    *(int *)((int)__s + 0x24) = iVar2;
    if (iVar2 != 0) {
      return __s;
    }
    FUN_000a4d50(0,"allocating schema parser XPath context",0);
    xmlSchematronFreeParserCtxt(__s);
  }
  return (void *)0x0;
}
