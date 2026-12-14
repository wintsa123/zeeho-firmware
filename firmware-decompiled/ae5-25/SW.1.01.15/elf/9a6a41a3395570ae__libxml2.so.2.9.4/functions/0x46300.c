// 功能：实现 xmlParseBalancedChunkMemoryRecover：解析输入并执行相应处理流程；调用 xmlStrlen、xmlCreateMemoryParserCtxt、xmlNewDoc、xmlFreeParserCtxt、FUN_000365a4，使用字符串 "1.0"，并访问全局量 LAB_0004653e，根据条件分支处理。
// 名称：xmlParseBalancedChunkMemoryRecover
// 地址：0x46300
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlParseBalancedChunkMemoryRecover
              (int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (0x28 < param_4) {
    return 0x59;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if (param_5 == 0) {
    return -1;
  }
  iVar5 = param_4;
  uVar2 = xmlStrlen(param_5);
  piVar3 = (int *)xmlCreateMemoryParserCtxt(param_5,uVar2);
  if (piVar3 == (int *)0x0) {
    return -1;
  }
  piVar3[1] = (int)piVar3;
  iVar7 = 0;
  if (param_2 != 0) {
    iVar7 = *piVar3;
    *piVar3 = param_2;
    if (param_3 != 0) {
      piVar3[1] = param_3;
    }
  }
  iVar4 = xmlNewDoc("1.0");
  if (iVar4 == 0) {
    xmlFreeParserCtxt(piVar3);
    return -1;
  }
  *(undefined4 *)(iVar4 + 0x5c) = 0x40;
  if (param_1 == 0) {
    FUN_000365a4(piVar3,0x1000,0,0x40,iVar5);
    iVar5 = xmlNewDocNode(iVar4,0,"pseudoroot",0);
    if (iVar5 == 0) goto LAB_0004653e;
    xmlAddChild(iVar4,iVar5);
    nodePush(piVar3,iVar5);
    piVar3[2] = iVar4;
    piVar3[0x3e] = param_4;
    piVar3[0x1a] = 0;
    piVar3[0x45] = 0;
    piVar3[0x2b] = 7;
    FUN_00036510(piVar3);
    xmlParseContent(piVar3);
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_000365a4(piVar3,0x1000,0,0x40,iVar5);
    }
    else {
      xmlDictFree(piVar3[0x4a]);
      piVar3[0x4a] = *(int *)(param_1 + 0x50);
      xmlDictReference();
      iVar5 = xmlDictLookup(piVar3[0x4a],&DAT_000c5314,3);
      piVar3[0x4e] = iVar5;
      iVar5 = xmlDictLookup(piVar3[0x4a],"xmlns",5);
      piVar3[0x4f] = iVar5;
      iVar5 = xmlDictLookup(piVar3[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
      piVar3[0x5b] = 1;
      piVar3[0x50] = iVar5;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar4 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    iVar5 = xmlNewDocNode(iVar4,0,"pseudoroot");
    if (iVar5 == 0) {
LAB_0004653e:
      if (param_2 != 0) {
        *piVar3 = iVar7;
      }
      xmlFreeParserCtxt(piVar3);
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      xmlFreeDoc(iVar4);
      return -1;
    }
    xmlAddChild(iVar4,iVar5);
    nodePush(piVar3,iVar5);
    iVar5 = *(int *)(iVar4 + 0xc);
    piVar3[2] = iVar4;
    *(int *)(iVar5 + 0x20) = param_1;
    xmlSearchNsByHref(param_1,param_1,"http://www.w3.org/XML/1998/namespace");
    *(undefined4 *)(iVar4 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    piVar3[0x3e] = param_4;
    piVar3[0x2b] = 7;
    piVar3[0x1a] = 0;
    piVar3[0x45] = 0;
    FUN_00036510(piVar3);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
    xmlParseContent(piVar3);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  cVar1 = **(char **)(piVar3[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(piVar3[9] + 0x10))[1] != '/') goto LAB_000464d8;
    FUN_00035ac8(piVar3,0x55,0);
  }
  else if (cVar1 != '\0') {
LAB_000464d8:
    FUN_00035ac8(piVar3,0x56,0);
  }
  if (piVar3[0xd] != *(int *)(iVar4 + 0xc)) {
    FUN_00035ac8(piVar3,0x55,0);
  }
  if (piVar3[3] == 0) {
    iVar5 = piVar3[0x15];
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    if ((param_6 == (int *)0x0) || (param_7 != 1)) goto LAB_0004647a;
  }
  else {
    iVar5 = 0;
    if (param_6 == (int *)0x0) goto LAB_0004647a;
    iVar5 = 0;
  }
  iVar6 = *(int *)(*(int *)(iVar4 + 0xc) + 0xc);
  *param_6 = iVar6;
  for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x18)) {
    xmlSetTreeDoc(iVar6,param_1);
    *(undefined4 *)(iVar6 + 0x14) = 0;
  }
  *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0xc) = 0;
LAB_0004647a:
  if (param_2 != 0) {
    *piVar3 = iVar7;
  }
  xmlFreeParserCtxt(piVar3);
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  *(undefined4 *)(iVar4 + 0x30) = 0;
  *(undefined4 *)(iVar4 + 0x34) = 0;
  xmlFreeDoc(iVar4);
  return iVar5;
}
