// 功能：实现 xmlParserHandlePEReference：解析输入并执行相应处理流程；调用 xmlNextChar、xmlParseName、__xmlParserDebugEntities、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "PEReference: %s "，并访问全局量 LAB_000325ec_1，按多分支选择处理路径。
// 名称：xmlParserHandlePEReference
// 地址：0x34e58
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParserHandlePEReference
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  code *pcVar8;
  undefined4 local_14;

  if (**(char **)(param_1[9] + 0x10) != '%') {
    return;
  }
  local_14 = param_4;
  switch(param_1[0x2b]) {
  case 0:
  case 1:
  case 4:
    uVar6 = 0x13;
    break;
  case 2:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x10:
    goto switchD_00034e72_caseD_2;
  case 3:
    if ((param_1[0x18] == 0) && (param_1[10] == 1)) {
      return;
    }
    bVar1 = (*(char **)(param_1[9] + 0x10))[1];
    if (bVar1 - 9 < 2) {
      return;
    }
    if (bVar1 == 0xd) {
      return;
    }
    if ((bVar1 & 0xdf) == 0) {
      return;
    }
  default:
    xmlNextChar(param_1);
    iVar2 = xmlParseName(param_1);
    piVar3 = (int *)__xmlParserDebugEntities();
    if (*piVar3 != 0) {
      puVar4 = (undefined4 *)__xmlGenericError();
      pcVar8 = (code *)*puVar4;
      puVar4 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar8)(*puVar4,"PEReference: %s\n",iVar2);
    }
    if (iVar2 == 0) {
      uVar6 = 0x18;
    }
    else {
      if (**(char **)(param_1[9] + 0x10) == ';') {
        xmlNextChar(param_1);
        if (((*param_1 == 0) || (pcVar8 = *(code **)(*param_1 + 0x60), pcVar8 == (code *)0x0)) ||
           (iVar5 = (*pcVar8)(param_1[1],iVar2), iVar5 == 0)) {
          if ((param_1[7] != 1) && ((param_1[0x16] != 0 || (param_1[0x17] != 0)))) {
            if ((param_1[0x1a] == 0) || (param_1[0x1c] == 0)) {
              FUN_00033e40(param_1,0x1b,"PEReference: %%%s; not found\n",iVar2);
            }
            else {
              FUN_00032f80(param_1,0x1b,"PEReference: %%%s; not found\n",iVar2,0);
            }
            param_1[0x19] = 0;
            return;
          }
          uVar6 = 0x1a;
          pcVar7 = "PEReference: %%%s; not found\n";
        }
        else {
          if (*(undefined1 **)(param_1[9] + 0x28) != &LAB_000325ec_1) {
            uVar6 = FUN_000331a4(param_1,iVar5);
            xmlPushInput(param_1,uVar6);
            return;
          }
          if (*(int *)(iVar5 + 0x30) - 4U < 2) {
            uVar6 = xmlNewEntityInputStream(param_1,iVar5);
            iVar2 = xmlPushInput(param_1,uVar6);
            if (iVar2 < 0) {
              return;
            }
            if ((param_1[0x49] == 0) &&
               (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
              FUN_00034440(param_1);
            }
            puVar4 = *(undefined4 **)(param_1[9] + 0x10);
            if (3 < *(int *)(param_1[9] + 0x14) - (int)puVar4) {
              local_14 = *puVar4;
              iVar2 = xmlDetectCharEncoding(&local_14,4);
              if (iVar2 != 0) {
                xmlSwitchEncoding(param_1,iVar2);
              }
            }
            if (*(int *)(iVar5 + 0x30) != 5) {
              return;
            }
            pcVar7 = *(char **)(param_1[9] + 0x10);
            if (*pcVar7 != '<') {
              return;
            }
            if (pcVar7[1] != '?') {
              return;
            }
            if (pcVar7[2] != 'x') {
              return;
            }
            if (pcVar7[3] != 'm') {
              return;
            }
            if (pcVar7[4] != 'l') {
              return;
            }
            if (0x17 < (byte)(pcVar7[5] - 9)) {
              return;
            }
            if ((int)((0x800013U >> (uint)(byte)(pcVar7[5] - 9)) << 0x1f) < 0) {
              xmlParseTextDecl(param_1);
              return;
            }
            return;
          }
          uVar6 = 0x1e;
          pcVar7 = "PEReference: %s is not a parameter entity\n";
        }
        FUN_00033f7e(param_1,uVar6,pcVar7,iVar2);
        return;
      }
      uVar6 = 0x19;
    }
    break;
  case 0xe:
    uVar6 = 0x14;
    break;
  case -1:
    uVar6 = 0x12;
  }
  FUN_0003282c(param_1,uVar6,0);
switchD_00034e72_caseD_2:
  return;
}
