// 功能：实现 xmlParseInNodeContext：解析输入并执行相应处理流程；调用 xmlCreateMemoryParserCtxt、htmlCreateMemoryParserCtxt、xmlDictFree、xmlStrdup、xmlFindCharEncodingHandler，操作全局量 LAB_00046238、LAB_000461c2，根据条件分支处理，包含循环遍历。
// 名称：xmlParseInNodeContext
// 地址：0x46050
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int xmlParseInNodeContext(int param_1,int param_2,uint param_3,uint param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  int local_2c;

  if (param_1 == 0 || param_5 == (int *)0x0) {
    return 1;
  }
  uVar6 = param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar6 = 1;
  }
  if (uVar6 != 0) {
    return 1;
  }
  uVar6 = *(uint *)(param_1 + 4);
  if (0xc < uVar6 - 1) {
    return 1;
  }
  if ((1 << (uVar6 - 1 & 0xff) & 0x11dfU) == 0) {
    return 1;
  }
  while ((uVar6 & 0xfffffff7) != 1 && uVar6 != 0xd) {
    param_1 = *(int *)(param_1 + 0x14);
    if (param_1 == 0) {
      return 1;
    }
    uVar6 = *(uint *)(param_1 + 4);
  }
  iVar11 = param_1;
  if (uVar6 == 1) {
    iVar11 = *(int *)(param_1 + 0x20);
    if (iVar11 == 0) {
      return 1;
    }
    uVar6 = *(uint *)(iVar11 + 4);
  }
  if (uVar6 == 9) {
    iVar2 = xmlCreateMemoryParserCtxt(param_2,param_3);
  }
  else {
    if (uVar6 != 0xd) {
      return 1;
    }
    iVar2 = htmlCreateMemoryParserCtxt(param_2,param_3);
    param_4 = param_4 | 0x2000;
  }
  if (iVar2 == 0) {
    return 2;
  }
  iVar7 = *(int *)(iVar11 + 0x50);
  if (iVar7 == 0) {
    param_4 = param_4 | 0x1000;
  }
  else {
    if (*(int *)(iVar2 + 0x128) != 0) {
      xmlDictFree();
      iVar7 = *(int *)(iVar11 + 0x50);
    }
    *(int *)(iVar2 + 0x128) = iVar7;
  }
  iVar7 = *(int *)(iVar11 + 0x3c);
  if (iVar7 != 0) {
    if (*(int *)(iVar2 + 0x18) != 0) {
      (*xmlFree)(*(int *)(iVar2 + 0x18));
      iVar7 = *(int *)(iVar11 + 0x3c);
    }
    uVar3 = xmlStrdup(iVar7);
    uVar4 = *(undefined4 *)(iVar11 + 0x3c);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    iVar7 = xmlFindCharEncodingHandler(uVar4);
    if (iVar7 == 0) {
      return 0x20;
    }
    xmlSwitchToEncoding(iVar2,iVar7);
  }
  FUN_000365a4(iVar2,param_4,0);
  FUN_00036510(iVar2);
  *(int *)(iVar2 + 8) = iVar11;
  *(undefined4 *)(iVar2 + 0xac) = 7;
  iVar7 = xmlNewComment(0);
  if (iVar7 == 0) {
    xmlFreeParserCtxt(iVar2);
    return 2;
  }
  xmlAddChild(param_1,iVar7);
  if (*(int *)(param_1 + 4) == 1) {
    nodePush(iVar2,param_1);
    local_2c = 0;
    iVar9 = param_1;
    do {
      if (*(int *)(iVar9 + 4) != 1) break;
      for (piVar10 = *(int **)(iVar9 + 0x30); piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        if (*(int *)(iVar2 + 0x128) == 0) {
          uVar3 = piVar10[2];
          uVar12 = FUN_000358ac(iVar2,piVar10[3]);
        }
        else {
          uVar4 = xmlDictLookup(*(int *)(iVar2 + 0x128),piVar10[3],0xffffffff);
          uVar3 = xmlDictLookup(*(undefined4 *)(iVar2 + 0x128),piVar10[2],0xffffffff);
          uVar12 = FUN_000358ac(iVar2,uVar4);
        }
        if ((int)uVar12 == 0) {
          local_2c = local_2c + 1;
          FUN_0003593c(iVar2,(int)((ulonglong)uVar12 >> 0x20),uVar3);
        }
      }
      iVar9 = *(int *)(iVar9 + 0x14);
    } while (iVar9 != 0);
  }
  else {
    local_2c = 0;
  }
  if ((*(int *)(iVar2 + 0x68) != 0) || (*(int *)(iVar2 + 0x10) != 0)) {
    *(uint *)(iVar2 + 0x114) = *(uint *)(iVar2 + 0x114) | 8;
  }
  if (*(int *)(iVar11 + 4) == 0xd) {
    __htmlParseContent(iVar2);
  }
  else {
    xmlParseContent();
  }
  FUN_00036ce8(iVar2 + 0x148,iVar2 + 0x150,local_2c);
  pcVar5 = *(char **)(*(int *)(iVar2 + 0x24) + 0x10);
  cVar1 = *pcVar5;
  if (cVar1 == '<') {
    if (pcVar5[1] != '/') goto LAB_00046238;
    FUN_00035ac8(iVar2,0x55,0);
  }
  else if (cVar1 != '\0') {
LAB_00046238:
    FUN_00035ac8(iVar2,0x56,0);
  }
  if (*(int *)(iVar2 + 0x34) == 0 || *(int *)(iVar2 + 0x34) == param_1) {
    iVar9 = 0;
    if (*(int *)(iVar2 + 0xc) != 0) goto LAB_000461c2;
  }
  else {
    FUN_00035ac8(iVar2,0x55,0);
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  iVar9 = *(int *)(iVar2 + 0x54);
  if (iVar9 == 0) {
    iVar9 = 1;
  }
LAB_000461c2:
  iVar8 = *(int *)(iVar7 + 0x18);
  *(undefined4 *)(iVar7 + 0x18) = 0;
  *(int *)(param_1 + 0x10) = iVar7;
  if (iVar8 == 0) {
    *param_5 = 0;
  }
  else {
    *(undefined4 *)(iVar8 + 0x1c) = 0;
    *param_5 = iVar8;
    do {
      *(undefined4 *)(iVar8 + 0x14) = 0;
      iVar8 = *(int *)(iVar8 + 0x18);
    } while (iVar8 != 0);
  }
  xmlUnlinkNode(iVar7);
  xmlFreeNode(iVar7);
  if (iVar9 != 0) {
    xmlFreeNodeList(*param_5);
    *param_5 = 0;
  }
  if (*(int *)(iVar11 + 0x50) != 0) {
    *(undefined4 *)(iVar2 + 0x128) = 0;
  }
  xmlFreeParserCtxt(iVar2);
  return iVar9;
}
