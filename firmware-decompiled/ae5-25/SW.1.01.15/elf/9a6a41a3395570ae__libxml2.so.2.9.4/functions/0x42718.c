// 功能：实现 xmlCreateIOParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlParserInputBufferCreateIO、xmlNewParserCtxt、xmlFreeParserInputBuffer、__xmlDefaultSAXHandler、xmlErrMemory，根据条件分支处理，读写参数对象字段。
// 名称：xmlCreateIOParserCtxt
// 地址：0x42718
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlCreateIOParserCtxt
                (void *param_1,int param_2,int param_3,code *param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *__s;
  size_t __n;
  int iVar4;

  if (param_3 == 0) {
    return (int *)0x0;
  }
  iVar1 = xmlParserInputBufferCreateIO(param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    if (param_4 == (code *)0x0) {
      return (int *)0x0;
    }
    (*param_4)(param_5);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)xmlNewParserCtxt();
    if (piVar2 == (int *)0x0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      if (param_1 != (void *)0x0) {
        iVar4 = *piVar2;
        iVar3 = __xmlDefaultSAXHandler();
        if (iVar4 != iVar3) {
          (*xmlFree)(*piVar2);
        }
        __s = (void *)(*xmlMalloc)(0x80);
        *piVar2 = (int)__s;
        if (__s == (void *)0x0) {
          xmlErrMemory(piVar2,0);
          xmlFreeParserCtxt(piVar2);
          return (int *)0x0;
        }
        memset(__s,0,0x80);
        if (*(int *)((int)param_1 + 0x6c) == -0x21124151) {
          __n = 0x80;
        }
        else {
          __n = 0x70;
        }
        memcpy((void *)*piVar2,param_1,__n);
        if (param_2 != 0) {
          piVar2[1] = param_2;
        }
      }
      iVar1 = xmlNewIOInputStream(piVar2,iVar1,param_6);
      if (iVar1 == 0) {
        xmlFreeParserCtxt(piVar2);
        piVar2 = (int *)0x0;
      }
      else {
        inputPush();
      }
    }
  }
  return piVar2;
}
