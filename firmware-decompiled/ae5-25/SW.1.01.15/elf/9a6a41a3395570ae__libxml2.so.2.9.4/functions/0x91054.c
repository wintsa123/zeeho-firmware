// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、FUN_0008ccec、__xmlSimpleError、FUN_0008aaa4、FUN_00090578，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_000910b4，根据条件分支处理。
// 名称：FUN_00091054
// 地址：0x91054
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_00091054(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;

  iVar10 = *(int *)(param_3 + 0x2c);
  if (iVar10 != 0) {
    do {
      while (*(int *)(iVar10 + 0x24) != 0) {
        iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema");
        if (iVar1 != 0) goto LAB_000910b4;
LAB_00091090:
        iVar10 = *(int *)(iVar10 + 0x18);
        if (iVar10 == 0) goto LAB_000910c2;
      }
      iVar1 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),&DAT_000df924);
      if ((iVar1 != 0) || (iVar1 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"xpath"), iVar1 != 0))
      goto LAB_00091090;
LAB_000910b4:
      FUN_0008ccec(param_1,iVar10);
      iVar10 = *(int *)(iVar10 + 0x18);
    } while (iVar10 != 0);
  }
LAB_000910c2:
  puVar2 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    __xmlSimpleError(0x10,2,0,0,"allocating a \'selector\' of an identity-constraint definition");
    return (undefined4 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[3] = 0;
  puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar10 = FUN_0008aaa4(param_3,"xpath");
  if (iVar10 == 0) {
    FUN_00090578(param_1,param_3,"name");
    goto LAB_000911d6;
  }
  iVar1 = FUN_0008c8a4(param_1 + 0x50,iVar10);
  puVar2[3] = iVar1;
  if (iVar1 == 0) {
    FUN_00090ce4(param_1,0xbdd,0,iVar10,"The XPath expression of the selector is not valid",0,0,0);
    goto LAB_000911d6;
  }
  piVar3 = (int *)xmlGetNsList(*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x14));
  if (piVar3 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
    puVar7 = (undefined4 *)0x0;
    if (param_4 != 0) goto LAB_00091186;
LAB_0009121a:
    uVar6 = xmlPatterncompile(puVar2[3],param_4,2,puVar4);
    puVar2[4] = uVar6;
  }
  else {
    if (*piVar3 == 0) {
      puVar7 = (undefined4 *)(*xmlMalloc)(4);
      if (puVar7 == (undefined4 *)0x0) goto LAB_000912ac;
      puVar4 = puVar7;
    }
    else {
      iVar1 = 0;
      piVar8 = piVar3;
      do {
        iVar9 = iVar1;
        piVar8 = piVar8 + 1;
        iVar1 = iVar9 + 1;
      } while (*piVar8 != 0);
      puVar4 = (undefined4 *)(*xmlMalloc)(iVar1 * 8 + 4);
      if (puVar4 == (undefined4 *)0x0) {
LAB_000912ac:
        if (param_1 != 0) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        }
        __xmlSimpleError(0x10,2,0,0,"allocating a namespace array");
        (*xmlFree)(piVar3);
        FUN_0008b0a8(param_1,iVar10,0xbfd,
                     "Internal error: xmlSchemaParseIDCSelectorAndField, validating the XPath expression of a IDC selector.\n"
                     ,0,0);
        goto LAB_000911d6;
      }
      piVar8 = piVar3 + -1;
      puVar7 = puVar4 + 1;
      do {
        piVar8 = piVar8 + 1;
        iVar5 = *piVar8;
        puVar7[-1] = *(undefined4 *)(iVar5 + 8);
        *puVar7 = *(undefined4 *)(iVar5 + 0xc);
        puVar7 = puVar7 + 2;
      } while (piVar3 + iVar9 != piVar8);
      puVar7 = puVar4 + iVar1 * 2;
    }
    *puVar7 = 0;
    (*xmlFree)(piVar3);
    puVar7 = puVar4;
    if (param_4 == 0) goto LAB_0009121a;
LAB_00091186:
    uVar6 = xmlPatterncompile(puVar2[3],0,4,puVar7);
    puVar2[4] = uVar6;
    puVar4 = puVar7;
  }
  if (puVar4 != (undefined4 *)0x0) {
    (*xmlFree)(puVar4);
  }
  if (puVar2[4] == 0) {
    FUN_00090ce4(param_1,0xbdd,0,iVar10,"The XPath expression \'%s\' could not be compiled",
                 puVar2[3],0,0);
  }
LAB_000911d6:
  FUN_0008dc04(param_1,param_3);
  iVar10 = *(int *)(param_3 + 0xc);
  if (iVar10 != 0) {
    if (((*(int *)(iVar10 + 0x24) != 0) &&
        (iVar1 = xmlStrEqual(*(undefined4 *)(iVar10 + 8),"annotation"), iVar1 != 0)) &&
       (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar10 + 0x24) + 8),
                            "http://www.w3.org/2001/XMLSchema"), iVar1 != 0)) {
      uVar6 = FUN_000908ac(param_1,iVar10,1);
      FUN_00090d90(param_2,uVar6);
      iVar10 = *(int *)(iVar10 + 0x18);
      if (iVar10 == 0) {
        return puVar2;
      }
    }
    FUN_0009081c(param_1,0xbd9,param_3,iVar10,0,"(annotation?)");
  }
  return puVar2;
}
