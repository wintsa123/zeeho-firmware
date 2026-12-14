// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034198、FUN_000334c4、xmlNewDoc、xmlFreeParserCtxt、xmlDictReference，使用字符串 "1.0"，并访问全局量 LAB_0003d9a0，根据条件分支处理。
// 名称：FUN_0003d720
// 地址：0x3d720
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0003d720(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int *param_8)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  if ((0x28 < param_5) &&
     (((param_2 == 0 || (-1 < *(int *)(param_2 + 0x168) << 0xc)) || (0x400 < param_5)))) {
    return 0x59;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = 0;
  }
  if (((param_6 == 0) && (param_7 == 0)) || (param_1 == 0)) {
    return 1;
  }
  piVar2 = (int *)FUN_00034198(param_6,param_7,0,param_2);
  if (piVar2 == (int *)0x0) {
    return 0x1b;
  }
  piVar2[1] = (int)piVar2;
  if (param_2 == 0) {
    piVar2[0x44] = 0;
    piVar2[0x1a] = 0;
    piVar2[0x18] = 2;
    piVar2[0x45] = 0;
  }
  else {
    piVar2[0x44] = *(int *)(param_2 + 0x110);
    piVar2[0x45] = *(int *)(param_2 + 0x114);
    piVar2[0x1a] = *(int *)(param_2 + 0x68);
    piVar2[0x18] = *(int *)(param_2 + 0x60);
    piVar2[0x11] = *(int *)(param_2 + 0x44);
    piVar2[0x12] = *(int *)(param_2 + 0x48);
    piVar2[0x13] = *(int *)(param_2 + 0x4c);
    piVar2[0x14] = *(int *)(param_2 + 0x50);
  }
  if (param_3 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = *piVar2;
    *piVar2 = param_3;
    if (param_4 != 0) {
      piVar2[1] = param_4;
    }
  }
  FUN_000334c4(piVar2);
  iVar3 = xmlNewDoc("1.0");
  if (iVar3 == 0) {
    piVar2[0x12] = 0;
    piVar2[0x13] = 0;
    piVar2[0x14] = 0;
    xmlFreeParserCtxt(piVar2);
    return 1;
  }
  *(undefined4 *)(iVar3 + 0x5c) = 0x40;
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(param_1 + 0x50);
  xmlDictReference();
  if (*(int *)(param_1 + 0x48) != 0) {
    uVar4 = xmlStrdup();
    *(undefined4 *)(iVar3 + 0x48) = uVar4;
  }
  iVar5 = xmlNewDocNode(iVar3,0,"pseudoroot");
  if (iVar5 == 0) {
    if (param_3 != 0) {
      *piVar2 = iVar9;
    }
    piVar2[0x12] = 0;
    piVar2[0x13] = 0;
    piVar2[0x14] = 0;
    xmlFreeParserCtxt(piVar2);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    xmlFreeDoc(iVar3);
    return 1;
  }
  xmlAddChild(iVar3,iVar5);
  nodePush(piVar2,*(undefined4 *)(iVar3 + 0xc));
  piVar2[2] = param_1;
  *(int *)(iVar5 + 0x20) = param_1;
  if ((piVar2[0x49] == 0) && (*(int *)(piVar2[9] + 0x14) - *(int *)(piVar2[9] + 0x10) < 0xfa)) {
    FUN_00034440(piVar2);
  }
  puVar7 = *(undefined1 **)(piVar2[9] + 0x10);
  if (3 < *(int *)(piVar2[9] + 0x14) - (int)puVar7) {
    local_2c = *puVar7;
    local_2b = puVar7[1];
    local_2a = puVar7[2];
    local_29 = puVar7[3];
    iVar5 = xmlDetectCharEncoding(&local_2c,4);
    if (iVar5 != 0) {
      xmlSwitchEncoding(piVar2,iVar5);
    }
  }
  pcVar8 = *(char **)(piVar2[9] + 0x10);
  if (((((*pcVar8 == '<') && (pcVar8[1] == '?')) && (pcVar8[2] == 'x')) &&
      ((pcVar8[3] == 'm' && (pcVar8[4] == 'l')))) &&
     (((byte)(pcVar8[5] - 9) < 0x18 &&
      ((int)((0x800013U >> (uint)(byte)(pcVar8[5] - 9)) << 0x1f) < 0)))) {
    xmlParseTextDecl(piVar2);
  }
  piVar2[0x2b] = 7;
  piVar2[0x3e] = param_5;
  xmlParseContent(piVar2);
  cVar1 = **(char **)(piVar2[9] + 0x10);
  if (cVar1 == '<') {
    if ((*(char **)(piVar2[9] + 0x10))[1] != '/') goto LAB_0003d9a0;
    uVar4 = 0x55;
  }
  else {
    if (cVar1 == '\0') goto LAB_0003d90c;
LAB_0003d9a0:
    uVar4 = 0x56;
  }
  FUN_0003282c(piVar2,uVar4,0);
LAB_0003d90c:
  if (piVar2[0xd] != *(int *)(iVar3 + 0xc)) {
    FUN_0003282c(piVar2,0x55,0);
  }
  if (piVar2[3] == 0) {
    iVar5 = piVar2[0x15];
    if (iVar5 == 0) {
      iVar5 = 1;
    }
  }
  else if (param_8 == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(*(int *)(iVar3 + 0xc) + 0xc);
    *param_8 = iVar5;
    for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x18)) {
      *(undefined4 *)(iVar5 + 0x14) = 0;
    }
    *(undefined4 *)(*(int *)(iVar3 + 0xc) + 0xc) = 0;
    iVar5 = 0;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + piVar2[0x6e];
  }
  iVar6 = piVar2[9];
  if (iVar6 != 0) {
    *(int *)(param_2 + 0x1bc) =
         *(int *)(param_2 + 0x1bc) + *(int *)(iVar6 + 0x24) +
         (*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc));
  }
  if (piVar2[0x61] != 0) {
    xmlCopyError(piVar2 + 0x60,param_2 + 0x180);
  }
  if (param_3 != 0) {
    *piVar2 = iVar9;
  }
  *(int *)(param_2 + 0x48) = piVar2[0x12];
  *(int *)(param_2 + 0x4c) = piVar2[0x13];
  *(int *)(param_2 + 0x50) = piVar2[0x14];
  piVar2[0x12] = 0;
  piVar2[0x13] = 0;
  piVar2[0x14] = 0;
  xmlFreeParserCtxt(piVar2);
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  xmlFreeDoc(iVar3);
  return iVar5;
}
