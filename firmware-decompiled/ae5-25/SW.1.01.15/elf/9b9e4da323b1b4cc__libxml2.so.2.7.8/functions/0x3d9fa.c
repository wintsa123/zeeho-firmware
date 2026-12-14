// 功能：实现 xmlParseElement：解析输入并执行相应处理流程；调用 FUN_00033f28、FUN_00033704、xmlParseStartTag、FUN_0003ad54、FUN_000325b4，使用字符串 "Excessive depth in document: %d use XML_PARSE…"，并访问全局量 LAB_0003dc10，根据条件分支处理。
// 名称：xmlParseElement
// 地址：0x3d9fa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseElement(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  local_38 = 0;
  uStack_34 = 0;
  iVar6 = param_1[0x52];
  if ((xmlParserMaxDepth < (uint)param_1[0x2f]) && (-1 < param_1[0x5a] << 0xc)) {
    FUN_00033f28(param_1,1,"Excessive depth in document: %d use XML_PARSE_HUGE option\n");
    param_1[0x2b] = -1;
    return;
  }
  if (param_1[0x11] != 0) {
    iVar3 = param_1[9];
    local_28 = (*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0xc)) + *(int *)(iVar3 + 0x24);
    local_24 = *(undefined4 *)(iVar3 + 0x1c);
  }
  if ((param_1[0x3b] == 0) || (iVar3 = *(int *)param_1[0x3a], iVar3 == -2)) {
    iVar3 = -1;
  }
  FUN_00033704(param_1,iVar3);
  uVar7 = *(undefined4 *)(param_1[9] + 0x1c);
  if (param_1[0x51] == 0) {
    iVar3 = xmlParseStartTag(param_1);
  }
  else {
    iVar3 = FUN_0003ad54(param_1,&local_38,&uStack_34,&local_30);
  }
  if (iVar3 == 0) {
    FUN_000325b4(param_1);
    return;
  }
  namePush(param_1,iVar3);
  iVar5 = param_1[0xd];
  if ((((param_1[0x1a] != 0) && (param_1[3] != 0)) && (param_1[2] != 0)) &&
     ((iVar5 != 0 && (*(int *)(param_1[2] + 0xc) == iVar5)))) {
    uVar1 = xmlValidateRoot(param_1 + 0x1b);
    param_1[0x19] = param_1[0x19] & uVar1;
  }
  iVar2 = param_1[9];
  pcVar4 = *(char **)(iVar2 + 0x10);
  if (*pcVar4 == '/') {
    if (pcVar4[1] != '>') goto LAB_0003dc10;
    param_1[0x32] = param_1[0x32] + 2;
    *(char **)(iVar2 + 0x10) = pcVar4 + 2;
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 2;
    if (pcVar4[2] == '%') {
      xmlParserHandlePEReference(param_1);
    }
    if ((**(char **)(param_1[9] + 0x10) == '\0') &&
       (iVar2 = xmlParserInputGrow(param_1[9],0xfa), iVar2 < 1)) {
      xmlPopInput(param_1);
    }
    iVar2 = *param_1;
    if (param_1[0x51] == 0) {
      if (((iVar2 != 0) && (*(code **)(iVar2 + 0x3c) != (code *)0x0)) && (param_1[0x35] == 0)) {
        (**(code **)(iVar2 + 0x3c))(param_1[1],iVar3);
      }
    }
    else if (((iVar2 != 0) && (*(code **)(iVar2 + 0x78) != (code *)0x0)) && (param_1[0x35] == 0)) {
      (**(code **)(iVar2 + 0x78))(param_1[1],iVar3,local_38,uStack_34);
    }
  }
  else {
    if (*pcVar4 == '>') {
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      *(char **)(iVar2 + 0x10) = pcVar4 + 1;
      param_1[0x32] = param_1[0x32] + 1;
      if (pcVar4[1] == '\0') {
        xmlParserInputGrow(iVar2,0xfa);
      }
      xmlParseContent(param_1);
      uVar1 = (uint)**(byte **)(param_1[9] + 0x10);
      if (((1 < uVar1 - 9) && (uVar1 != 0xd)) && (uVar1 < 0x20)) {
        FUN_00033774(param_1,0x4d,"Premature end of data in tag %s line %d\n",iVar3,uVar7,0);
        nodePop(param_1);
        namePop(param_1);
        FUN_000325b4(param_1);
        if (param_1[0x52] == iVar6) {
          return;
        }
        FUN_00033148(param_1,param_1[0x52] - iVar6);
        return;
      }
      if (param_1[0x51] == 0) {
        FUN_0003a5fc(param_1,uVar7);
      }
      else {
        FUN_0003b77c(param_1,local_38,uStack_34,uVar7,param_1[0x52] - iVar6,local_30);
        namePop(param_1);
      }
      goto LAB_0003db52;
    }
LAB_0003dc10:
    FUN_00033774(param_1,0x49,"Couldn\'t find end of Start Tag %s line %d\n",iVar3,uVar7,0);
    nodePop(param_1);
  }
  namePop(param_1);
  FUN_000325b4(param_1);
  if (param_1[0x52] != iVar6) {
    FUN_00033148(param_1,param_1[0x52] - iVar6);
  }
LAB_0003db52:
  if ((iVar5 != 0) && (param_1[0x11] != 0)) {
    iVar6 = param_1[9];
    local_20 = (*(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0xc)) + *(int *)(iVar6 + 0x24);
    local_1c = *(undefined4 *)(iVar6 + 0x1c);
    local_2c = iVar5;
    xmlParserAddNodeInfo(param_1,&local_2c);
  }
  return;
}
