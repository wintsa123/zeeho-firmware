// 功能：实现 xmlParseExternalSubset：解析输入并执行相应处理流程；调用 FUN_000334c4、FUN_00034440、xmlDetectCharEncoding、xmlSwitchEncoding、xmlParseTextDecl，使用字符串 "1.0"，并访问全局量 LAB_0003c264，根据条件分支处理。
// 名称：xmlParseExternalSubset
// 地址：0x3c17c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseExternalSubset(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  FUN_000334c4();
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440(param_1);
  }
  if ((*(int *)(param_1 + 0x18) == 0) &&
     (puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x10),
     3 < *(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)puVar4)) {
    local_1c = *puVar4;
    iVar2 = xmlDetectCharEncoding(&local_1c);
    if (iVar2 != 0) {
      xmlSwitchEncoding(param_1,iVar2);
    }
  }
  pcVar5 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (((((*pcVar5 == '<') && (pcVar5[1] == '?')) && (pcVar5[2] == 'x')) &&
      ((pcVar5[3] == 'm' && (pcVar5[4] == 'l')))) &&
     (xmlParseTextDecl(param_1), *(int *)(param_1 + 0x54) == 0x20)) {
    *(undefined4 *)(param_1 + 0xac) = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      iVar2 = xmlNewDoc("1.0");
      *(int *)(param_1 + 8) = iVar2;
      if (iVar2 == 0) {
        xmlErrMemory(param_1,"New Doc failed");
        return;
      }
      *(undefined4 *)(iVar2 + 0x5c) = 0x40;
    }
    iVar2 = *(int *)(param_1 + 8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) == 0)) {
      xmlCreateIntSubset(iVar2,0,param_2,param_3);
    }
    *(undefined4 *)(param_1 + 0xac) = 3;
    *(undefined4 *)(param_1 + 0x60) = 1;
    do {
      iVar2 = *(int *)(param_1 + 0x24);
      pbVar7 = *(byte **)(iVar2 + 0x10);
      uVar6 = (uint)*pbVar7;
      if (uVar6 == 0x3c) {
        if (pbVar7[1] != 0x3f) {
          bVar9 = pbVar7[1] == 0x21;
LAB_0003c264:
          if (!bVar9) goto LAB_0003c2ba;
        }
      }
      else if (((uVar6 != 0x25) && (uVar6 != 0x20)) && (1 < uVar6 - 9)) {
        bVar9 = uVar6 == 0xd;
        goto LAB_0003c264;
      }
      iVar8 = *(int *)(iVar2 + 0x24);
      if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar2 + 0x14) - (int)pbVar7 < 0xfa)) {
        FUN_00034440(param_1);
      }
      pcVar5 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
      cVar1 = *pcVar5;
      if (cVar1 == '<') {
        if ((pcVar5[1] != '!') || (pcVar5[2] != '[')) goto LAB_0003c2de;
        FUN_0003bbb8(param_1);
      }
      else if ((byte)(cVar1 - 9) < 0x18) {
        if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) goto LAB_0003c2de;
        xmlNextChar(param_1);
      }
      else if (cVar1 == '%') {
        xmlParsePEReference(param_1);
      }
      else {
LAB_0003c2de:
        xmlParseMarkupDecl(param_1);
      }
      while( true ) {
        pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        if ((*pbVar3 != 0) || (*(int *)(param_1 + 0x28) < 2)) break;
        xmlPopInput(param_1);
      }
    } while ((pbVar3 != pbVar7) || (*(int *)(*(int *)(param_1 + 0x24) + 0x24) != iVar8));
    FUN_0003282c(param_1,0x3c,0);
LAB_0003c2ba:
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '\0') {
      FUN_0003282c(param_1,0x3c,0);
    }
  }
  return;
}
