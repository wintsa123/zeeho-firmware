// 功能：实现 xmlNextChar：处理相关业务逻辑；调用 xmlParserInputGrow、xmlPopInput、snprintf、__xmlErrEncoding、FUN_00031060，使用字符串 "Input is not proper UTF-8, indicate encoding …"，并访问全局量 LAB_00031422，根据条件分支处理。
// 名称：xmlNextChar
// 地址：0x313e6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlNextChar(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  char acStack_a8 [156];

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  if (iVar3 == 0) {
    return;
  }
  pcVar8 = *(char **)(iVar3 + 0x10);
  if (*(int *)(param_1 + 0x100) == 1) {
    if (((*pcVar8 == '\0') && (iVar3 = xmlParserInputGrow(iVar3,0xfa), iVar3 < 1)) &&
       (*(int *)(param_1 + 0xac) != 5)) {
      xmlPopInput(param_1);
      goto LAB_00031422;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    pbVar9 = *(byte **)(iVar3 + 0x10);
    if (*pbVar9 == 10) {
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(iVar3 + 0x20) + 1;
    }
    *(int *)(iVar3 + 0x20) = iVar5;
    bVar1 = *pbVar9;
    if ((char)*pbVar9 < '\0') {
      if (bVar1 == 0xc0) {
LAB_000315a0:
        iVar3 = *(int *)(param_1 + 0x24);
        if ((iVar3 == 0) ||
           (pbVar9 = *(byte **)(iVar3 + 0x10), *(int *)(iVar3 + 0x14) - (int)pbVar9 < 4)) {
          pcVar8 = (char *)0x0;
          pcVar7 = "Input is not proper UTF-8, indicate encoding !\n";
        }
        else {
          pcVar8 = acStack_a8;
          snprintf(pcVar8,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar9,(uint)pbVar9[1],
                   (uint)pbVar9[2],(uint)pbVar9[3]);
          pcVar7 = "Input is not proper UTF-8, indicate encoding !\n%s";
        }
        __xmlErrEncoding(param_1,9,pcVar7,pcVar8,0);
        *(undefined4 *)(param_1 + 0x100) = 10;
        *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 1;
        return;
      }
      if (pbVar9[1] == 0) {
        xmlParserInputGrow(iVar3,0xfa);
        pbVar9 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      if ((pbVar9[1] & 0xc0) != 0x80) goto LAB_000315a0;
      iVar3 = *(int *)(param_1 + 0x24);
      if ((bVar1 & 0xe0) != 0xe0) {
        pbVar9 = (byte *)(*(int *)(iVar3 + 0x10) + 2);
        goto LAB_00031572;
      }
      if (pbVar9[2] == 0) {
        xmlParserInputGrow(iVar3,0xfa);
        pbVar9 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      }
      if ((pbVar9[2] & 0xc0) != 0x80) goto LAB_000315a0;
      iVar3 = *(int *)(param_1 + 0x24);
      if ((bVar1 & 0xf0) == 0xf0) {
        if (pbVar9[3] == 0) {
          xmlParserInputGrow(iVar3,0xfa);
          pbVar9 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
        }
        if (((bVar1 & 0xf8) != 0xf0) || ((pbVar9[3] & 0xc0) != 0x80)) goto LAB_000315a0;
        *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 4;
        uVar4 = pbVar9[3] & 0x3f | (pbVar9[1] & 0x3f) << 0xc | (*pbVar9 & 7) << 0x12;
        uVar6 = (pbVar9[2] & 0x3f) << 6;
      }
      else {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 3;
        uVar4 = (uint)(ushort)((ushort)*pbVar9 << 0xc) | (pbVar9[1] & 0x3f) << 6;
        uVar6 = pbVar9[2] & 0x3f;
      }
      uVar6 = uVar6 | uVar4;
      if (((uVar6 - 0xd800 < 0x800) || (uVar6 - 0xfffe < 2)) || (0x10ffff < uVar6)) {
        FUN_00031060(param_1,"Char 0x%X out of allowed range\n");
      }
    }
    else {
      pbVar9 = pbVar9 + 1;
LAB_00031572:
      *(byte **)(iVar3 + 0x10) = pbVar9;
    }
    iVar3 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    cVar2 = **(char **)(iVar3 + 0x10);
  }
  else {
    if (*pcVar8 == '\n') {
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(iVar3 + 0x20) + 1;
    }
    *(int *)(iVar3 + 0x20) = iVar5;
    *(char **)(iVar3 + 0x10) = pcVar8 + 1;
    *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
    cVar2 = pcVar8[1];
  }
  if (cVar2 == '\0') {
    xmlParserInputGrow(iVar3,0xfa);
  }
LAB_00031422:
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '%') && (*(int *)(param_1 + 0x20) == 0)) {
    xmlParserHandlePEReference(param_1);
  }
  if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '\0') &&
     (iVar3 = xmlParserInputGrow(*(int *)(param_1 + 0x24),0xfa), iVar3 < 1)) {
    xmlPopInput(param_1);
  }
  return;
}
