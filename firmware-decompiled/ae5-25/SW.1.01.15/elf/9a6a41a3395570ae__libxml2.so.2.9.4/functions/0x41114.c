// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037af0、FUN_00035ac8、xmlParserHandlePEReference、xmlParserInputGrow、xmlPopInput，使用字符串 "unparseable"，并访问全局量 LAB_00041154，根据条件分支处理。
// 名称：FUN_00041114
// 地址：0x41114
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00041114(int *param_1,int param_2,undefined4 param_3,uint param_4,int param_5,uint param_6)

{
  char *pcVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  char *pcVar11;
  int local_24 [2];

  if (param_1[0x49] == 0) {
    iVar8 = param_1[9];
    pcVar11 = *(char **)(iVar8 + 0x10);
    if (*(int *)(iVar8 + 0x14) - (int)pcVar11 < 0xfa) {
      FUN_00037af0();
      goto LAB_00041154;
    }
  }
  else {
LAB_00041154:
    iVar8 = param_1[9];
    pcVar11 = *(char **)(iVar8 + 0x10);
  }
  if ((*pcVar11 != '<') || (pcVar11[1] != '/')) {
    FUN_00035ac8(param_1,0x4a,0);
    return;
  }
  pcVar1 = pcVar11 + 2;
  iVar7 = *(int *)(iVar8 + 0x20);
  param_1[0x32] = param_1[0x32] + 2;
  *(char **)(iVar8 + 0x10) = pcVar1;
  *(int *)(iVar8 + 0x20) = iVar7 + 2;
  cVar2 = pcVar11[2];
  if (cVar2 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar8 = param_1[9];
    pcVar1 = *(char **)(iVar8 + 0x10);
    cVar2 = *pcVar1;
  }
  if (cVar2 == '\0') {
    iVar8 = xmlParserInputGrow(iVar8,0xfa);
    if (iVar8 < 1) {
      xmlPopInput(param_1);
    }
    iVar8 = param_1[9];
    pcVar1 = *(char **)(iVar8 + 0x10);
  }
  uVar9 = *(int *)(iVar8 + 0x14) - (int)pcVar1;
  if ((uVar9 < param_6 || (int)param_6 < 1) ||
     (iVar8 = xmlStrncmp(pcVar1,param_1[0x2e]), iVar8 != 0)) {
    if (param_2 != 0) {
      pcVar11 = (char *)param_1[0x2e];
      iVar8 = param_1[9];
      if (param_1[0x49] == 0) {
        pcVar1 = *(char **)(iVar8 + 0x10);
        if (*(int *)(iVar8 + 0x14) - (int)pcVar1 < 0xfa) {
          FUN_00037af0(param_1);
          iVar8 = param_1[9];
          goto LAB_00041338;
        }
      }
      else {
LAB_00041338:
        pcVar1 = *(char **)(iVar8 + 0x10);
      }
      cVar2 = *pcVar1;
      if (cVar2 != '\0') {
        pcVar5 = (char *)(param_2 + -1);
        do {
          pcVar5 = pcVar5 + 1;
          if (*pcVar5 != cVar2) {
            if (cVar2 == ':' && *pcVar5 == '\0') {
              cVar2 = pcVar1[1];
              pcVar1 = pcVar1 + 1;
              if (cVar2 != '\0') {
                pcVar5 = pcVar11 + -1;
                goto LAB_0004138c;
              }
            }
            break;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        } while (cVar2 != '\0');
      }
      goto LAB_000411d6;
    }
    pcVar1 = (char *)FUN_0003abc4(param_1,param_1[0x2e]);
  }
  else {
    uVar6 = param_6 + 1;
    iVar8 = param_1[9];
    if (uVar9 < uVar6) {
      iVar7 = *(int *)(iVar8 + 0x10);
    }
    else {
      iVar7 = *(int *)(iVar8 + 0x10);
      if (*(char *)(iVar7 + param_6) == '>') {
        *(uint *)(iVar8 + 0x10) = iVar7 + uVar6;
        *(uint *)(iVar8 + 0x20) = uVar6 + *(int *)(iVar8 + 0x20);
        goto LAB_000412b0;
      }
    }
    pcVar1 = (char *)0x1;
    *(uint *)(iVar8 + 0x10) = iVar7 + param_6;
    *(uint *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + param_6;
  }
  goto LAB_0004122e;
  while( true ) {
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar1;
    if (cVar2 == '\0') break;
LAB_0004138c:
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 != cVar2) {
      if ((*pcVar5 == '\0') &&
         ((cVar2 == '>' ||
          (((byte)(cVar2 - 9) < 0x18 && ((int)((0x800013U >> (uint)(byte)(cVar2 - 9)) << 0x1f) < 0))
          )))) {
        *(char **)(iVar8 + 0x10) = pcVar1;
        pcVar1 = (char *)0x1;
        goto LAB_0004122e;
      }
      break;
    }
  }
LAB_000411d6:
  pcVar1 = (char *)FUN_00040160(param_1,local_24);
  if ((pcVar11 == pcVar1) && (param_2 == local_24[0])) {
    pcVar1 = (char *)0x1;
  }
LAB_0004122e:
  if ((param_1[0x49] == 0) && (*(int *)(param_1[9] + 0x14) - *(int *)(param_1[9] + 0x10) < 0xfa)) {
    FUN_00037af0(param_1);
  }
  if (param_1[0x2b] == -1) {
    return;
  }
  xmlSkipBlankChars(param_1);
  iVar8 = param_1[9];
  pbVar3 = *(byte **)(iVar8 + 0x10);
  uVar9 = (uint)*pbVar3;
  if ((uVar9 - 9 < 2 || (0x1f < uVar9 || uVar9 == 0xd)) && (uVar9 == 0x3e)) {
    iVar7 = param_1[0x32];
    *(byte **)(iVar8 + 0x10) = pbVar3 + 1;
    *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 1;
    param_1[0x32] = iVar7 + 1;
    if (pbVar3[1] == 0) {
      xmlParserInputGrow(iVar8,0xfa);
    }
  }
  else {
    FUN_00035ac8(param_1,0x49,0);
  }
  if (pcVar1 != (char *)0x1) {
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "unparseable";
    }
    if ((param_4 == 0) && (param_1[0xd] != 0)) {
      param_4 = (uint)*(ushort *)(param_1[0xd] + 0x38);
    }
    FUN_00036c40(param_1,0x4c,"Opening and ending tag mismatch: %s line %d and %s\n",param_1[0x2e],
                 param_4,pcVar1);
  }
LAB_000412b0:
  if (((*param_1 != 0) && (pcVar10 = *(code **)(*param_1 + 0x78), pcVar10 != (code *)0x0)) &&
     (param_1[0x35] == 0)) {
    (*pcVar10)(param_1[1],param_1[0x2e],param_2,param_3);
  }
  iVar8 = param_1[0x3b];
  if (0 < iVar8) {
    iVar7 = iVar8 + -1;
    param_1[0x3b] = iVar7;
    if (iVar7 == 0) {
      iVar4 = param_1[0x3d];
      iVar8 = iVar4;
    }
    else {
      iVar4 = param_1[0x3d];
      iVar8 = iVar4 + (iVar8 + 0x3ffffffe) * 4;
    }
    param_1[0x3a] = iVar8;
    *(undefined4 *)(iVar4 + iVar7 * 4) = 0xffffffff;
  }
  if (param_5 != 0) {
    FUN_00036ce8(param_1 + 0x52,param_1 + 0x54,param_5);
  }
  return;
}
