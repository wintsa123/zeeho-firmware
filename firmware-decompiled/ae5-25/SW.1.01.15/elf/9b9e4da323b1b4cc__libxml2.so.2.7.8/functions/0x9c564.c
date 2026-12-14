// 功能：实现 xmlSAX2ExternalSubset：处理相关业务逻辑；调用 xmlNewDtd、FUN_0009ae68、xmlPushInput、xmlDetectCharEncoding、xmlSwitchEncoding，使用字符串 "xmlSAX2ExternalSubset"，根据条件分支处理，包含循环遍历。
// 名称：xmlSAX2ExternalSubset
// 地址：0x9c564
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2ExternalSubset(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if ((((param_1 != (int *)0x0) && ((param_3 != 0 || (param_4 != 0)))) &&
      ((param_1[0x1a] != 0 || (param_1[0x45] != 0)))) &&
     ((((param_1[3] != 0 && (param_1[2] != 0)) && (*param_1 != 0)) &&
      ((pcVar4 = *(code **)(*param_1 + 0x10), pcVar4 != (code *)0x0 &&
       (iVar1 = (*pcVar4)(param_1[1],param_3,param_4,pcVar4,param_1,param_2,param_3), iVar1 != 0))))
     )) {
    xmlNewDtd(param_1[2],param_2,param_3,param_4);
    iVar7 = param_1[0xb];
    iVar5 = param_1[0xc];
    iVar9 = param_1[9];
    iVar8 = param_1[10];
    iVar6 = param_1[0x40];
    iVar2 = (*xmlMalloc)(0x14);
    param_1[0xc] = iVar2;
    if (iVar2 == 0) {
      FUN_0009ae68(param_1,"xmlSAX2ExternalSubset");
    }
    else {
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 5;
      xmlPushInput(param_1,iVar1);
      if (3 < *(int *)(param_1[9] + 0x18)) {
        uVar3 = xmlDetectCharEncoding(*(undefined4 *)(param_1[9] + 0x10),4);
        xmlSwitchEncoding(param_1,uVar3);
      }
      if (*(int *)(iVar1 + 4) == 0) {
        uVar3 = xmlCanonicPath(param_4);
        *(undefined4 *)(iVar1 + 4) = uVar3;
      }
      *(undefined4 *)(iVar1 + 0x1c) = 1;
      *(undefined4 *)(iVar1 + 0x20) = 1;
      uVar3 = *(undefined4 *)(param_1[9] + 0x10);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      *(undefined4 *)(iVar1 + 0x10) = uVar3;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      xmlParseExternalSubset(param_1,param_3,param_4);
      while (1 < param_1[10]) {
        xmlPopInput(param_1);
      }
      xmlFreeInputStream(param_1[9]);
      (*xmlFree)(param_1[0xc]);
    }
    param_1[9] = iVar9;
    param_1[10] = iVar8;
    param_1[0xb] = iVar7;
    param_1[0xc] = iVar5;
    param_1[0x40] = iVar6;
  }
  return;
}
