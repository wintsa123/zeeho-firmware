// 功能：实现 xmlValidCtxtNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup、xmlStrEqual、FUN_0004bf50，使用字符串 "standalone: %s on %s value had to be normaliz…"，并访问全局量 LAB_0004ecc8，根据条件分支处理。
// 名称：xmlValidCtxtNormalizeAttributeValue
// 地址：0x4eb7a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * xmlValidCtxtNormalizeAttributeValue
                 (int param_1,int param_2,int param_3,int param_4,char *param_5)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_5c [56];

  if (param_2 == 0) {
    return (char *)0x0;
  }
  if (param_3 == 0) {
    return (char *)0x0;
  }
  if (param_4 == 0) {
    return (char *)0x0;
  }
  if (param_5 == (char *)0x0) {
    return (char *)0x0;
  }
  bVar2 = false;
  if (*(int *)(param_3 + 0x24) != 0) {
    iVar7 = *(int *)(*(int *)(param_3 + 0x24) + 0xc);
    if (iVar7 == 0) {
      bVar2 = false;
    }
    else {
      puVar4 = (undefined1 *)xmlBuildQName(*(undefined4 *)(param_3 + 8),iVar7,auStack_5c,0x32);
      if (puVar4 == (undefined1 *)0x0) {
        return (char *)0x0;
      }
      iVar7 = xmlGetDtdAttrDesc(*(undefined4 *)(param_2 + 0x2c),puVar4,param_4);
      if (iVar7 == 0) {
        if ((*(int *)(param_2 + 0x30) != 0) &&
           (iVar5 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),puVar4,param_4), iVar5 != 0)) {
          bVar2 = true;
          iVar7 = iVar5;
          goto LAB_0004ecc8;
        }
        if (puVar4 == auStack_5c) {
          bVar2 = false;
          goto LAB_0004ec14;
        }
        bVar2 = false;
      }
      else {
        bVar2 = false;
LAB_0004ecc8:
        if (puVar4 == auStack_5c) goto LAB_0004ec42;
      }
      if (*(undefined1 **)(param_3 + 8) != puVar4) {
        (*xmlFree)(puVar4);
      }
      if (iVar7 != 0) goto LAB_0004ec42;
    }
  }
LAB_0004ec14:
  if ((*(int *)(param_2 + 0x2c) == 0) ||
     (iVar7 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 8),param_4),
     iVar7 == 0)) {
    if (*(int *)(param_2 + 0x30) == 0) {
      return (char *)0x0;
    }
    iVar7 = xmlGetDtdAttrDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 8),param_4);
    if (iVar7 == 0) {
      return (char *)0x0;
    }
    bVar2 = true;
  }
LAB_0004ec42:
  if ((*(int *)(iVar7 + 0x28) == 1) || (pcVar6 = (char *)xmlStrdup(param_5), pcVar6 == (char *)0x0))
  {
    return (char *)0x0;
  }
  pcVar9 = param_5;
  do {
    pcVar8 = pcVar9;
    pcVar9 = pcVar8 + 1;
  } while (*pcVar8 == ' ');
  pcVar9 = pcVar6;
  while (cVar1 = *pcVar8, cVar1 != '\0') {
    if (cVar1 == ' ') {
      pcVar3 = pcVar8;
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 == ' ');
      if (*pcVar8 != '\0') {
        *pcVar9 = ' ';
        pcVar9 = pcVar9 + 1;
      }
    }
    else {
      pcVar8 = pcVar8 + 1;
      *pcVar9 = cVar1;
      pcVar9 = pcVar9 + 1;
    }
  }
  *pcVar9 = '\0';
  if (*(int *)(param_2 + 0x28) == 0) {
    return pcVar6;
  }
  if (!bVar2) {
    return pcVar6;
  }
  iVar7 = xmlStrEqual(param_5,pcVar6);
  if (iVar7 == 0) {
    FUN_0004bf50(param_1,param_3,0x212,
                 "standalone: %s on %s value had to be normalized based on external subset declaration\n"
                 ,param_4,*(undefined4 *)(param_3 + 8),0);
    *(undefined4 *)(param_1 + 0x24) = 0;
    return pcVar6;
  }
  return pcVar6;
}
