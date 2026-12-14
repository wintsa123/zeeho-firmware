// 功能：实现 xmlValidNormalizeAttributeValue：处理相关业务逻辑；调用 xmlBuildQName、xmlGetDtdAttrDesc、xmlStrdup，操作全局量 LAB_00058cf8、LAB_00058d2a，根据条件分支处理，包含循环遍历。
// 名称：xmlValidNormalizeAttributeValue
// 地址：0x58c98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlValidNormalizeAttributeValue(int param_1,int param_2,int param_3,char *param_4)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  undefined1 auStack_54 [56];

  if (param_1 == 0 || (param_2 == 0 || (param_3 == 0 || param_4 == (char *)0x0))) {
    return (char *)0x0;
  }
  if ((*(int *)(param_2 + 0x24) != 0) &&
     (iVar3 = *(int *)(*(int *)(param_2 + 0x24) + 0xc), iVar3 != 0)) {
    puVar1 = (undefined1 *)xmlBuildQName(*(undefined4 *)(param_2 + 8),iVar3,auStack_54,0x32);
    if (puVar1 == (undefined1 *)0x0) {
      return (char *)0x0;
    }
    if (puVar1 != auStack_54) {
      if (*(undefined1 **)(param_2 + 8) == puVar1) goto LAB_00058cf8;
      (*xmlFree)();
    }
  }
  puVar1 = *(undefined1 **)(param_2 + 8);
LAB_00058cf8:
  iVar3 = xmlGetDtdAttrDesc(*(undefined4 *)(param_1 + 0x2c),puVar1,param_3);
  if ((((iVar3 == 0) &&
       ((*(int *)(param_1 + 0x30) == 0 ||
        (iVar3 = xmlGetDtdAttrDesc(*(int *)(param_1 + 0x30),*(undefined4 *)(param_2 + 8),param_3),
        iVar3 == 0)))) || (*(int *)(iVar3 + 0x28) == 1)) ||
     (pcVar2 = (char *)xmlStrdup(param_4), pcVar2 == (char *)0x0)) {
    return (char *)0x0;
  }
  cVar6 = *param_4;
  while (pcVar5 = pcVar2, cVar6 == ' ') {
    param_4 = param_4 + 1;
    cVar6 = *param_4;
  }
  while (pcVar4 = pcVar5, cVar6 != '\0') {
    while (cVar6 == ' ') {
      cVar6 = *param_4;
      while (cVar6 == ' ') {
        param_4 = param_4 + 1;
        cVar6 = *param_4;
      }
      if (cVar6 == '\0') goto LAB_00058d2a;
      pcVar5 = pcVar4 + 1;
      *pcVar4 = ' ';
      cVar6 = *param_4;
      pcVar4 = pcVar5;
      if (cVar6 == '\0') goto LAB_00058d56;
    }
    *pcVar4 = cVar6;
    param_4 = param_4 + 1;
    pcVar4 = pcVar4 + 1;
LAB_00058d2a:
    pcVar5 = pcVar4;
    cVar6 = *param_4;
  }
LAB_00058d56:
  *pcVar5 = '\0';
  return pcVar2;
}
