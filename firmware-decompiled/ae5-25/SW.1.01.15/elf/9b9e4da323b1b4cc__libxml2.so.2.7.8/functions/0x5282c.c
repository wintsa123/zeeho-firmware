// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050c10、FUN_00050c60、FUN_00050e52、xmlNextChar、xmlStrEqual，使用字符串 "htmlParseEndTag: \'</\' not found "，并访问全局量 LAB_0005284c，根据条件分支处理。
// 名称：FUN_0005282c
// 地址：0x5282c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0005282c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;

  iVar5 = param_1[9];
  pcVar6 = *(char **)(iVar5 + 0x10);
  if ((*pcVar6 != '<') || (pcVar6[1] != '/')) {
    iVar5 = 0;
    uVar4 = 0x4a;
    pcVar6 = "htmlParseEndTag: \'</\' not found\n";
LAB_0005284c:
    FUN_00050c10(param_1,uVar4,pcVar6,iVar5,0,param_2,param_3);
    return 0;
  }
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar5 + 0x10) = pcVar6 + 2;
  *(int *)(iVar5 + 0x20) = *(int *)(iVar5 + 0x20) + 2;
  iVar5 = FUN_00050c60();
  if (iVar5 == 0) {
    return 0;
  }
  FUN_00050e52(param_1);
  if (**(char **)(param_1[9] + 0x10) == '>') {
LAB_000528ce:
    xmlNextChar(param_1);
  }
  else {
    FUN_00050c10(param_1,0x49,"End tag : expected \'>\'\n",0,0,param_2,param_3);
    if (param_1[0x48] != 0) {
      while ((**(char **)(param_1[9] + 0x10) != '\0' && (**(char **)(param_1[9] + 0x10) != '>'))) {
        xmlNextChar(param_1);
      }
      goto LAB_000528ce;
    }
  }
  if ((0 < param_1[0x3e]) &&
     (((iVar1 = xmlStrEqual(iVar5,"html"), iVar1 != 0 ||
       (iVar1 = xmlStrEqual(iVar5,&DAT_000aede0), iVar1 != 0)) ||
      (iVar1 = xmlStrEqual(iVar5,"head"), iVar1 != 0)))) {
    param_1[0x3e] = param_1[0x3e] + -1;
    return 0;
  }
  iVar1 = param_1[0x2f];
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      uVar4 = 0x4c;
      pcVar6 = "Unexpected end tag : %s\n";
      goto LAB_0005284c;
    }
    iVar2 = xmlStrEqual(iVar5,*(undefined4 *)(param_1[0x31] + iVar1 * 4));
  } while (iVar2 == 0);
  iVar1 = FUN_00050bdc(iVar5);
  iVar2 = param_1[0x2f];
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) break;
    iVar3 = xmlStrEqual(iVar5,*(undefined4 *)(param_1[0x31] + iVar2 * 4));
    if (iVar3 != 0) goto LAB_00052942;
    iVar3 = FUN_00050bdc(*(undefined4 *)(param_1[0x31] + iVar2 * 4));
  } while (iVar3 <= iVar1);
LAB_00052998:
  iVar1 = xmlStrEqual(iVar5,param_1[0x2e]);
  if (((iVar1 == 0) && (param_1[0x2e] != 0)) &&
     (iVar1 = xmlStrEqual(param_1[0x2e],iVar5), iVar1 == 0)) {
    FUN_00050c10(param_1,0x4c,"Opening and ending tag mismatch: %s and %s\n",iVar5,param_1[0x2e]);
  }
  if ((param_1[0x2e] == 0) || (iVar1 = xmlStrEqual(param_1[0x2e],iVar5), iVar1 == 0)) {
    return 0;
  }
  if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x3c), pcVar7 != (code *)0x0)) {
    (*pcVar7)(param_1[1],iVar5);
  }
  FUN_00050974(param_1);
  return 1;
LAB_00052942:
  while (iVar1 = xmlStrEqual(iVar5,param_1[0x2e]), iVar1 == 0) {
    iVar1 = htmlTagLookup(param_1[0x2e]);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 5) == '\x03')) {
      FUN_00050c10(param_1,0x4c,"Opening and ending tag mismatch: %s and %s\n",iVar5,param_1[0x2e]);
    }
    if ((*param_1 != 0) && (pcVar7 = *(code **)(*param_1 + 0x3c), pcVar7 != (code *)0x0)) {
      (*pcVar7)(param_1[1],param_1[0x2e]);
    }
    FUN_00050974(param_1);
  }
  goto LAB_00052998;
}
