// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034440、FUN_00033ec8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "xmlParseEndTag: \'</\' not found "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a5fc
// 地址：0x3a5fc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0003a5fc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r2;
  char *pcVar2;
  char *pcVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;

  piVar5 = param_1;
  uVar6 = param_2;
  if (param_1[0x49] == 0) {
    if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
      FUN_00034440();
    }
  }
  iVar1 = param_1[9];
  pcVar2 = *(char **)(iVar1 + 0x10);
  if ((*pcVar2 != '<') || (pcVar2[1] != '/')) {
    FUN_00033ec8(param_1,0x4a,"xmlParseEndTag: \'</\' not found\n");
    return;
  }
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar1 + 0x10) = pcVar2 + 2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 2;
  if (pcVar2[2] == '%') {
    xmlParserHandlePEReference(param_1);
    iVar1 = extraout_r2;
  }
  if ((**(char **)(param_1[9] + 0x10) == '\0') &&
     (iVar1 = xmlParserInputGrow(param_1[9],0xfa,iVar1,0,piVar5,uVar6), iVar1 < 1)) {
    xmlPopInput(param_1);
  }
  pcVar2 = (char *)FUN_0003683c(param_1,param_1[0x2e]);
  if (param_1[0x49] == 0) {
    if (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa) {
      FUN_00034440(param_1);
    }
  }
  xmlSkipBlankChars(param_1);
  iVar1 = param_1[9];
  pcVar3 = *(char **)(iVar1 + 0x10);
  if (*pcVar3 == '>') {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    *(char **)(iVar1 + 0x10) = pcVar3 + 1;
    param_1[0x32] = param_1[0x32] + 1;
    if (pcVar3[1] == '\0') {
      xmlParserInputGrow(iVar1,0xfa);
    }
  }
  else {
    FUN_0003282c(param_1,0x49,0);
  }
  if (pcVar2 != (char *)0x1) {
    if (pcVar2 == (char *)0x0) {
      pcVar2 = "unparseable";
    }
    FUN_00033774(param_1,0x4c,"Opening and ending tag mismatch: %s line %d and %s\n",param_1[0x2e],
                 param_2,pcVar2);
  }
  if (((*param_1 != 0) && (pcVar4 = *(code **)(*param_1 + 0x3c), pcVar4 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar4)(param_1[1],param_1[0x2e]);
  }
  namePop(param_1);
  FUN_000325b4(param_1);
  return;
}
