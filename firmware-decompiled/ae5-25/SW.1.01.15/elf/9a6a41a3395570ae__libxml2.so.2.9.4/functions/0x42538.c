// 功能：实现 xmlCreatePushParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlDetectCharEncoding、xmlAllocParserInputBuffer、xmlNewParserCtxt、xmlErrMemory、xmlFreeParserInputBuffer，使用字符串 "creating parser: out of memory "，并访问全局量 LAB_000426b8，根据条件分支处理。
// 名称：xmlCreatePushParserCtxt
// 地址：0x42538
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlCreatePushParserCtxt(void *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *__s;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  undefined4 *puVar8;

  iVar6 = 0;
  if (param_3 != 0 && 3 < param_4) {
    iVar6 = xmlDetectCharEncoding(param_3,param_4);
  }
  iVar1 = xmlAllocParserInputBuffer(iVar6);
  if (iVar1 == 0) {
    return (int *)0x0;
  }
  piVar2 = (int *)xmlNewParserCtxt();
  if (piVar2 == (int *)0x0) {
    xmlErrMemory(0,"creating parser: out of memory\n");
    xmlFreeParserInputBuffer(iVar1);
    return (int *)0x0;
  }
  piVar2[0x5b] = 1;
  iVar3 = (*xmlMalloc)(piVar2[0x30] * 0xc);
  piVar2[0x56] = iVar3;
  if (iVar3 == 0) {
LAB_000426b8:
    xmlErrMemory(piVar2);
    xmlFreeParserInputBuffer(iVar1);
    xmlFreeParserCtxt(piVar2);
    return (int *)0x0;
  }
  if (param_1 != (void *)0x0) {
    iVar7 = *piVar2;
    iVar3 = __xmlDefaultSAXHandler();
    if (iVar7 != iVar3) {
      (*xmlFree)(*piVar2);
    }
    __s = (void *)(*xmlMalloc)(0x80);
    *piVar2 = (int)__s;
    if (__s == (void *)0x0) goto LAB_000426b8;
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
  if (param_5 == 0) {
    piVar2[0x2d] = 0;
    piVar4 = (int *)xmlNewInputStream(piVar2);
    if (piVar4 != (int *)0x0) {
      piVar4[1] = 0;
LAB_0004262e:
      uVar5 = *(undefined4 *)(iVar1 + 0x10);
      *piVar4 = iVar1;
      xmlBufResetInput(uVar5,piVar4);
      inputPush(piVar2,piVar4);
      if (param_3 == 0 || param_4 == 0) {
        piVar2[0x40] = 0;
      }
      else if (((int *)piVar2[9] != (int *)0x0) && (iVar1 = *(int *)piVar2[9], iVar1 != 0)) {
        uVar5 = xmlBufGetInputBase(*(undefined4 *)(iVar1 + 0x10));
        puVar8 = (undefined4 *)piVar2[9];
        iVar3 = puVar8[3];
        iVar1 = puVar8[4];
        xmlParserInputBufferPush(*puVar8,param_4,param_3);
        xmlBufSetInputBaseCur
                  (*(undefined4 *)(*(int *)piVar2[9] + 0x10),(int *)piVar2[9],uVar5,iVar1 - iVar3);
      }
      if (iVar6 == 0) {
        return piVar2;
      }
      xmlSwitchEncoding(piVar2,iVar6);
      return piVar2;
    }
  }
  else {
    iVar3 = xmlParserGetDirectory(param_5);
    piVar2[0x2d] = iVar3;
    piVar4 = (int *)xmlNewInputStream(piVar2);
    if (piVar4 != (int *)0x0) {
      iVar3 = xmlCanonicPath(param_5);
      piVar4[1] = iVar3;
      if (iVar3 != 0) goto LAB_0004262e;
    }
  }
  xmlFreeParserCtxt(piVar2);
  xmlFreeParserInputBuffer(iVar1);
  return (int *)0x0;
}
