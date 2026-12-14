// 功能：实现 xmlSAX2ExternalSubset：处理相关业务逻辑；调用 xmlNewDtd、FUN_000b6c3c、xmlPushInput、xmlDetectCharEncoding、xmlSwitchEncoding，使用字符串 "xmlSAX2ExternalSubset"，并访问全局量 LAB_000b863a，根据条件分支处理。
// 名称：xmlSAX2ExternalSubset
// 地址：0xb8528
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2ExternalSubset(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  if ((param_1[0x1a] == 0) && (param_1[0x45] == 0)) {
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  if (param_1[2] == 0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  pcVar7 = *(code **)(*param_1 + 0x10);
  if (pcVar7 == (code *)0x0) {
    return;
  }
  iVar1 = (*pcVar7)(param_1[1],param_3,param_4);
  if (iVar1 == 0) {
    return;
  }
  xmlNewDtd(param_1[2],param_2,param_3,param_4);
  iVar3 = param_1[6];
  param_1[6] = 0;
  iVar4 = param_1[9];
  iVar8 = param_1[10];
  iVar5 = param_1[0xb];
  iVar9 = param_1[0xc];
  iVar10 = param_1[0x40];
  iVar2 = (*xmlMalloc)(0x14);
  param_1[0xc] = iVar2;
  if (iVar2 == 0) {
    FUN_000b6c3c(param_1,"xmlSAX2ExternalSubset");
    param_1[0x40] = iVar10;
    param_1[9] = iVar4;
    param_1[10] = iVar8;
    param_1[0xb] = iVar5;
    param_1[0xc] = iVar9;
    param_1[6] = iVar3;
    return;
  }
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 5;
  xmlPushInput(param_1,iVar1);
  if (3 < *(int *)(param_1[9] + 0x18)) {
    uVar6 = xmlDetectCharEncoding(*(undefined4 *)(param_1[9] + 0x10),4);
    xmlSwitchEncoding(param_1,uVar6);
  }
  if (*(int *)(iVar1 + 4) == 0) {
    uVar6 = xmlCanonicPath(param_4);
    *(undefined4 *)(iVar1 + 4) = uVar6;
  }
  iVar2 = param_1[9];
  *(undefined4 *)(iVar1 + 0x1c) = 1;
  uVar6 = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar1 + 0x20) = 1;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0xc) = uVar6;
  *(undefined4 *)(iVar1 + 0x10) = uVar6;
  xmlParseExternalSubset(param_1,param_3,param_4);
  iVar1 = param_1[10];
  while (1 < iVar1) {
    xmlPopInput(param_1);
    iVar1 = param_1[10];
  }
  xmlFreeInputStream(param_1[9]);
  (*xmlFree)(param_1[0xc]);
  iVar1 = param_1[6];
  param_1[0x40] = iVar10;
  param_1[9] = iVar4;
  param_1[10] = iVar8;
  param_1[0xb] = iVar5;
  param_1[0xc] = iVar9;
  if (iVar1 != 0) {
    if (param_1[0x4a] != 0) {
      iVar1 = xmlDictOwns();
      if (iVar1 != 0) goto LAB_000b863a;
      iVar1 = param_1[6];
    }
    (*xmlFree)(iVar1);
  }
LAB_000b863a:
  param_1[6] = iVar3;
  return;
}
