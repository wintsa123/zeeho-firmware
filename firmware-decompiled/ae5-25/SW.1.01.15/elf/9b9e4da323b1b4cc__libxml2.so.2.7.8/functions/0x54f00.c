// 功能：实现 htmlCreatePushParserCtxt：初始化、分配或创建对象并建立所需关联；调用 xmlInitParser、xmlAllocParserInputBuffer、htmlNewParserCtxt、xmlFreeParserInputBuffer、__htmlDefaultSAXHandler，使用字符串 "couldn\'t allocate a new input stream "，根据条件分支处理。
// 名称：htmlCreatePushParserCtxt
// 地址：0x54f00
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * htmlCreatePushParserCtxt
                (void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *__dest;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  xmlInitParser();
  iVar1 = xmlAllocParserInputBuffer(param_6);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)htmlNewParserCtxt();
    if (piVar2 == (int *)0x0) {
      xmlFreeParserInputBuffer(iVar1);
    }
    else {
      if ((param_6 == 1) || (*(int *)(iVar1 + 0xc) != 0)) {
        piVar2[0x40] = 1;
      }
      if (param_1 != (void *)0x0) {
        iVar6 = *piVar2;
        iVar3 = __htmlDefaultSAXHandler();
        if (iVar6 != iVar3) {
          (*xmlFree)(*piVar2);
        }
        __dest = (void *)(*xmlMalloc)(0x80);
        *piVar2 = (int)__dest;
        if (__dest == (void *)0x0) {
          (*xmlFree)(iVar1);
          (*xmlFree)(piVar2);
          return (int *)0x0;
        }
        memcpy(__dest,param_1,0x80);
        if (param_2 != 0) {
          piVar2[1] = param_2;
        }
      }
      if (param_5 == 0) {
        piVar2[0x2d] = 0;
      }
      else {
        iVar3 = xmlParserGetDirectory(param_5);
        piVar2[0x2d] = iVar3;
      }
      piVar4 = (int *)(*xmlMalloc)(0x3c);
      if (piVar4 == (int *)0x0) {
        FUN_00050ea4(piVar2,"couldn\'t allocate a new input stream\n");
        xmlFreeParserCtxt(piVar2);
        (*xmlFree)(iVar1);
        piVar2 = (int *)0x0;
      }
      else {
        iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar4[5] = 0;
        piVar4[6] = iVar3;
        piVar4[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar4[8] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar4[9] = 0;
        piVar4[10] = iVar3;
        piVar4[0xb] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar4[0xc] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar4[0xd] = 0;
        piVar4[0xe] = iVar3;
        piVar4[7] = 1;
        piVar4[8] = 1;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        *piVar4 = 0;
        piVar4[10] = 0;
        piVar4[0xc] = 0;
        piVar4[9] = 0;
        piVar4[6] = 0;
        if (param_5 != 0) {
          iVar3 = xmlCanonicPath(param_5);
          piVar4[1] = iVar3;
        }
        piVar5 = *(int **)(iVar1 + 0x10);
        *piVar4 = iVar1;
        iVar3 = *piVar5;
        iVar1 = piVar5[1];
        piVar4[3] = iVar3;
        piVar4[4] = iVar3;
        piVar4[5] = iVar3 + iVar1;
        inputPush(piVar2,piVar4);
        if ((((0 < param_4) && (param_3 != 0)) && (piVar4 = (int *)piVar2[9], piVar4 != (int *)0x0))
           && (iVar1 = *piVar4, iVar1 != 0)) {
          iVar7 = piVar4[3];
          iVar6 = **(int **)(iVar1 + 0x10);
          iVar3 = piVar4[4];
          xmlParserInputBufferPush(iVar1,param_4,param_3);
          piVar4 = (int *)piVar2[9];
          piVar5 = *(int **)(*piVar4 + 0x10);
          iVar1 = *piVar5;
          iVar6 = iVar1 + (iVar7 - iVar6);
          piVar4[3] = iVar6;
          piVar4[4] = iVar6 + (iVar3 - iVar7);
          piVar4[5] = iVar1 + piVar5[1];
        }
        piVar2[0x49] = 1;
      }
    }
  }
  return piVar2;
}
