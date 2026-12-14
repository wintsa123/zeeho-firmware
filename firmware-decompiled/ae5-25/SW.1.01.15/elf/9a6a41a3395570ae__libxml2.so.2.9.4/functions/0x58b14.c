// 功能：实现 xmlValidCtxtNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup、xmlStrEqual、FUN_000554e8，使用字符串 "standalone: %s on %s value had to be normaliz…"，并访问全局量 LAB_00058b7a，根据条件分支处理。
// 名称：xmlValidCtxtNormalizeAttributeValue
// 地址：0x58b14
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlValidCtxtNormalizeAttributeValue
                 (int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  undefined1 auStack_5c [56];

  bVar1 = param_2 == 0 || (param_3 == 0 || (param_4 == 0 || param_5 == (char *)0x0));
  if (param_2 == 0 || (param_3 == 0 || (param_4 == 0 || param_5 == (char *)0x0))) {
    return (char *)0x0;
  }
  if ((*(int *)(param_3 + 0x24) != 0) &&
     (iVar4 = *(int *)(*(int *)(param_3 + 0x24) + 0xc), iVar4 != 0)) {
    puVar2 = (undefined1 *)xmlBuildQName(*(undefined4 *)(param_3 + 8),iVar4,auStack_5c,0x32);
    if (puVar2 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    iVar4 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar2,param_4);
    if (iVar4 != 0) {
LAB_00058b7a:
      if ((puVar2 != auStack_5c) && (*(undefined1 **)(param_3 + 8) != puVar2)) {
        (*xmlFree)(puVar2);
      }
      goto LAB_00058bda;
    }
    if (*(int *)(param_2 + 0x30) != 0) {
      iVar4 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar2,param_4);
      bVar1 = true;
      if (iVar4 != 0) goto LAB_00058b7a;
    }
    if ((puVar2 != auStack_5c) && (*(undefined1 **)(param_3 + 8) != puVar2)) {
      (*xmlFree)(puVar2);
    }
  }
  if ((*(int *)(param_2 + 0x2c) == 0) ||
     (iVar4 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 8),param_4),
     iVar4 == 0)) {
    if (*(int *)(param_2 + 0x30) == 0) {
      return (char *)0x0;
    }
    iVar4 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),param_4);
    bVar1 = true;
    if (iVar4 == 0) {
      return (char *)0x0;
    }
  }
  else {
    bVar1 = false;
  }
LAB_00058bda:
  if ((*(int *)(iVar4 + 0x28) == 1) || (pcVar3 = (char *)xmlStrdup(param_5), pcVar3 == (char *)0x0))
  {
    return (char *)0x0;
  }
  cVar7 = *param_5;
  pcVar8 = param_5;
  while (pcVar6 = pcVar3, cVar7 == ' ') {
    pcVar8 = pcVar8 + 1;
    cVar7 = *pcVar8;
  }
  while (pcVar5 = pcVar6, cVar7 != '\0') {
    while (cVar7 == ' ') {
      cVar7 = *pcVar8;
      while (cVar7 == ' ') {
        pcVar8 = pcVar8 + 1;
        cVar7 = *pcVar8;
      }
      if (cVar7 == '\0') goto LAB_00058c06;
      pcVar6 = pcVar5 + 1;
      *pcVar5 = ' ';
      cVar7 = *pcVar8;
      pcVar5 = pcVar6;
      if (cVar7 == '\0') goto LAB_00058c32;
    }
    *pcVar5 = cVar7;
    pcVar8 = pcVar8 + 1;
    pcVar5 = pcVar5 + 1;
LAB_00058c06:
    pcVar6 = pcVar5;
    cVar7 = *pcVar8;
  }
LAB_00058c32:
  *pcVar6 = '\0';
  if (*(int *)(param_2 + 0x28) == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    iVar4 = xmlStrEqual(param_5,pcVar3);
    if (iVar4 == 0) {
      FUN_000554e8(param_1,param_3,0x212,
                   "standalone: %s on %s value had to be normalized based on external subset declaration\n"
                   ,param_4,*(undefined4 *)(param_3 + 8),0);
      *(undefined4 *)(param_1 + 0x24) = 0;
      return pcVar3;
    }
    return pcVar3;
  }
  return pcVar3;
}
