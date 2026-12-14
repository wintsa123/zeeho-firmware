// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037af0、FUN_00036bac、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "xmlParseEndTag: \'</\' not found "，并访问全局量 LAB_0003f942，根据条件分支处理。
// 名称：FUN_0003f928
// 地址：0x3f928
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0003f928(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;

  if (param_1[0x49] == 0) {
    iVar5 = param_1[9];
    pcVar4 = *(char **)(iVar5 + 0x10);
    if (0xf9 < *(int *)(iVar5 + 0x14) - (int)pcVar4) goto LAB_0003f942;
    FUN_00037af0();
  }
  iVar5 = param_1[9];
  pcVar4 = *(char **)(iVar5 + 0x10);
LAB_0003f942:
  if ((*pcVar4 != '<') || (pcVar4[1] != '/')) {
    FUN_00036bac(param_1,0x4a,"xmlParseEndTag: \'</\' not found\n");
    return;
  }
  iVar2 = *(int *)(iVar5 + 0x20);
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar5 + 0x10) = pcVar4 + 2;
  *(int *)(iVar5 + 0x20) = iVar2 + 2;
  cVar1 = pcVar4[2];
  if (cVar1 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar5 = param_1[9];
    cVar1 = **(char **)(iVar5 + 0x10);
  }
  if ((cVar1 == '\0') && (iVar5 = xmlParserInputGrow(iVar5,0xfa), iVar5 < 1)) {
    xmlPopInput(param_1);
  }
  pcVar4 = (char *)FUN_0003abc4(param_1,param_1[0x2e]);
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
  }
  xmlSkipBlankChars(param_1);
  iVar5 = param_1[9];
  pbVar3 = *(byte **)(iVar5 + 0x10);
  uVar6 = (uint)*pbVar3;
  if ((uVar6 - 9 < 2 || (0x1f < uVar6 || uVar6 == 0xd)) && (uVar6 == 0x3e)) {
    iVar2 = param_1[0x32];
    *(byte **)(iVar5 + 0x10) = pbVar3 + 1;
    *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 1;
    param_1[0x32] = iVar2 + 1;
    if (pbVar3[1] == 0) {
      xmlParserInputGrow(iVar5,0xfa);
    }
  }
  else {
    FUN_00035ac8(param_1,0x49,0);
  }
  if (pcVar4 != (char *)0x1) {
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "unparseable";
    }
    FUN_00036c40(param_1,0x4c,"Opening and ending tag mismatch: %s line %d and %s\n",param_1[0x2e],
                 param_2,pcVar4);
  }
  if (((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x3c), pcVar7 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar7)(param_1[1],param_1[0x2e]);
  }
  namePop(param_1);
  iVar5 = param_1[0x3b];
  if (0 < iVar5) {
    iVar2 = iVar5 + -1;
    param_1[0x3b] = iVar2;
    if (iVar2 == 0) {
      iVar8 = param_1[0x3d];
      iVar5 = iVar8;
    }
    else {
      iVar8 = param_1[0x3d];
      iVar5 = iVar8 + (iVar5 + 0x3ffffffe) * 4;
    }
    param_1[0x3a] = iVar5;
    *(undefined4 *)(iVar8 + iVar2 * 4) = 0xffffffff;
  }
  return;
}
