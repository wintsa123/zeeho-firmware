// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrlen、xmlCreateMemoryParserCtxt、xmlDictFree、xmlDictLookup、FUN_0003593c，使用字符串 "xmlns"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：FUN_00042cd8
// 地址：0x42cd8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00042cd8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *unaff_r7;
  undefined4 uVar11;

  uVar2 = xmlStrlen(param_2);
  puVar3 = (undefined4 *)xmlCreateMemoryParserCtxt(param_2,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    return 0x1b;
  }
  if (param_3 == (undefined4 *)0x0) {
    param_3 = puVar3;
  }
  puVar3[1] = param_3;
  if (puVar3[0x4a] != 0) {
    xmlDictFree();
  }
  uVar2 = param_1[0x4a];
  puVar3[0x4a] = uVar2;
  uVar2 = xmlDictLookup(uVar2,&DAT_000c5314,3);
  puVar3[0x4e] = uVar2;
  uVar2 = xmlDictLookup(puVar3[0x4a],"xmlns",5);
  puVar3[0x4f] = uVar2;
  uVar2 = xmlDictLookup(puVar3[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
  iVar7 = param_1[0x52];
  if (0 < iVar7) {
    unaff_r7 = (undefined4 *)0x0;
    param_3 = unaff_r7;
  }
  puVar3[0x50] = uVar2;
  if (0 < iVar7) {
    do {
      unaff_r7 = (undefined4 *)((int)unaff_r7 + 2);
      FUN_0003593c(puVar3,*(undefined4 *)(param_1[0x54] + (int)param_3),
                   *(undefined4 *)((int)param_3 + param_1[0x54] + 4));
      param_3 = param_3 + 2;
    } while ((int)unaff_r7 < (int)param_1[0x52]);
  }
  uVar11 = *puVar3;
  *puVar3 = *param_1;
  FUN_00036510(puVar3);
  uVar2 = param_1[0x5a];
  uVar8 = param_1[0x44];
  iVar7 = param_1[2];
  puVar3[4] = param_1[4];
  puVar3[0x5a] = uVar2;
  puVar3[0x44] = uVar8;
  if (iVar7 == 0) {
    iVar7 = xmlNewDoc("1.0");
    if (iVar7 == 0) {
      *puVar3 = uVar11;
      puVar3[0x4a] = 0;
      xmlFreeParserCtxt(puVar3);
      return 1;
    }
    uVar2 = puVar3[0x4a];
    *(undefined4 *)(iVar7 + 0x5c) = 0x40;
    *(undefined4 *)(iVar7 + 0x50) = uVar2;
    xmlDictReference();
    puVar3[2] = iVar7;
    iVar4 = xmlNewDocNode(iVar7,0,"pseudoroot",0);
    uVar2 = 0;
    uVar8 = 0;
    if (iVar4 == 0) {
      *puVar3 = uVar11;
      puVar3[0x4a] = 0;
      iVar4 = 1;
      xmlFreeParserCtxt(puVar3);
      goto LAB_00042e7c;
    }
  }
  else {
    puVar3[2] = iVar7;
    uVar8 = *(undefined4 *)(iVar7 + 0xc);
    uVar2 = *(undefined4 *)(iVar7 + 0x10);
    iVar7 = xmlNewDocNode(iVar7,0,"pseudoroot");
    if (iVar7 == 0) {
      *puVar3 = uVar11;
      puVar3[0x4a] = 0;
      xmlFreeParserCtxt(puVar3);
      return 1;
    }
    iVar7 = 0;
  }
  iVar4 = puVar3[2];
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  xmlAddChild();
  nodePush(puVar3,*(undefined4 *)(puVar3[2] + 0xc));
  iVar6 = param_1[0x3e];
  uVar9 = param_1[0x45];
  puVar3[0x1a] = 0;
  iVar4 = param_1[0x1a];
  puVar3[0x3e] = iVar6 + 1;
  puVar3[0x45] = uVar9;
  puVar3[0x2b] = 7;
  if ((iVar4 != 0) || (param_1[4] != 0)) {
    puVar3[0x45] = uVar9 | 8;
  }
  uVar10 = param_1[0x58];
  uVar5 = param_1[0x5b];
  puVar3[0x57] = param_1[0x57];
  puVar3[0x58] = uVar10;
  puVar3[0x5b] = uVar5;
  xmlParseContent(puVar3);
  cVar1 = **(char **)(puVar3[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(puVar3[9] + 0x10))[1] != '/') goto LAB_00042e96;
    FUN_00035ac8(puVar3,0x55,0);
  }
  else if (cVar1 != '\0') {
LAB_00042e96:
    FUN_00035ac8(puVar3,0x56,0);
  }
  iVar6 = puVar3[2];
  if (puVar3[0xd] != *(int *)(iVar6 + 0xc)) {
    FUN_00035ac8(puVar3,0x55,0);
    iVar6 = puVar3[2];
  }
  if (puVar3[3] == 0) {
    iVar4 = puVar3[0x15];
    if (iVar4 == 0) {
      iVar4 = 1;
    }
LAB_00042e46:
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 0xc);
      goto LAB_00042ee0;
    }
  }
  else {
    iVar4 = 0;
    if (param_4 == (int *)0x0) goto LAB_00042e46;
    iVar4 = *(int *)(*(int *)(iVar6 + 0xc) + 0xc);
    *param_4 = iVar4;
    if (iVar4 != 0) {
      do {
        if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (iVar6 = param_1[2], iVar6 != 0)) &&
           ((*(int *)(iVar6 + 0x2c) != 0 && (*(int *)(iVar4 + 4) == 1)))) {
          uVar9 = xmlValidateElement(param_1 + 0x1b,iVar6,iVar4);
          param_1[0x19] = param_1[0x19] & uVar9;
        }
        *(undefined4 *)(iVar4 + 0x14) = 0;
        iVar4 = *(int *)(iVar4 + 0x18);
      } while (iVar4 != 0);
      iVar6 = puVar3[2];
    }
    iVar6 = *(int *)(iVar6 + 0xc);
    iVar4 = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
LAB_00042ee0:
    xmlFreeNode(iVar6);
    iVar6 = puVar3[2];
    *(undefined4 *)(iVar6 + 0xc) = uVar8;
    *(undefined4 *)(iVar6 + 0x10) = uVar2;
  }
  iVar6 = puVar3[0x61];
  param_1[0x6e] = param_1[0x6e] + puVar3[0x6e];
  if (iVar6 != 0) {
    xmlCopyError(puVar3 + 0x60,param_1 + 0x60);
  }
  *puVar3 = uVar11;
  puVar3[0x4a] = 0;
  puVar3[0x57] = 0;
  puVar3[0x58] = 0;
  xmlFreeParserCtxt(puVar3);
  if (iVar7 == 0) {
    return iVar4;
  }
LAB_00042e7c:
  xmlFreeDoc(iVar7);
  return iVar4;
}
