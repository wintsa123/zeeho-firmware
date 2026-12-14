// 功能：实现 xmlNextChar：处理相关业务逻辑；调用 FUN_00033e20、xmlStopParser、xmlParserInputGrow、snprintf、__xmlErrEncoding，使用字符串 "Parser input data memory error "，并访问全局量 LAB_000344a4，根据条件分支处理。
// 名称：xmlNextChar
// 地址：0x34408
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNextChar(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  char acStack_b0 [156];

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x24);
  if (iVar7 == 0) {
    return;
  }
  pbVar9 = *(byte **)(iVar7 + 0x10);
  if (*(byte **)(iVar7 + 0x14) < pbVar9) {
    FUN_00033e20(param_1,"Parser input data memory error\n",0);
    *(undefined4 *)(param_1 + 0x54) = 1;
    xmlStopParser(param_1);
    return;
  }
  bVar1 = *pbVar9;
  if (bVar1 == 0) {
    iVar7 = xmlParserInputGrow(iVar7,0xfa);
    if (iVar7 < 1) {
      if (*(int *)(param_1 + 0xac) == 5) {
        return;
      }
      goto LAB_000344a4;
    }
    iVar7 = *(int *)(param_1 + 0x24);
    iVar3 = *(int *)(param_1 + 0x100);
    pbVar9 = *(byte **)(iVar7 + 0x10);
    bVar1 = *pbVar9;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x100);
  }
  if (iVar3 == 1) {
    if (bVar1 == 10) {
      *(undefined4 *)(iVar7 + 0x20) = 1;
      *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
    }
    else {
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
    }
    bVar1 = *pbVar9;
    if (-1 < (int)((uint)bVar1 << 0x18)) {
      pbVar5 = pbVar9 + 1;
      *(byte **)(iVar7 + 0x10) = pbVar5;
      goto LAB_000344ea;
    }
    if (bVar1 == 0xc0) {
LAB_00034534:
      if (3 < *(int *)(iVar7 + 0x14) - (int)pbVar9) {
        snprintf(acStack_b0,0x95,"Bytes: 0x%02X 0x%02X 0x%02X 0x%02X\n",(uint)*pbVar9,
                 (uint)pbVar9[1],(uint)pbVar9[2],(uint)pbVar9[3]);
        __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n%s",acStack_b0,0
                        );
        goto LAB_0003454c;
      }
    }
    else {
      bVar4 = pbVar9[1];
      if (bVar4 == 0) {
        xmlParserInputGrow(iVar7,0xfa);
        iVar7 = *(int *)(param_1 + 0x24);
        pbVar9 = *(byte **)(iVar7 + 0x10);
        bVar4 = pbVar9[1];
      }
      if ((bVar4 & 0xc0) != 0x80) {
LAB_00034532:
        pbVar9 = *(byte **)(iVar7 + 0x10);
        goto LAB_00034534;
      }
      if ((bVar1 & 0xe0) != 0xe0) {
        pbVar5 = (byte *)(*(int *)(iVar7 + 0x10) + 2);
        *(byte **)(iVar7 + 0x10) = pbVar5;
LAB_000344ea:
        *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
        bVar1 = *pbVar5;
        if (bVar1 == 0) goto LAB_00034486;
        goto joined_r0x000344fe;
      }
      if (pbVar9[2] == 0) {
        xmlParserInputGrow(iVar7,0xfa);
        iVar7 = *(int *)(param_1 + 0x24);
        pbVar9 = *(byte **)(iVar7 + 0x10);
        if ((pbVar9[2] & 0xc0) != 0x80) goto LAB_00034534;
      }
      else if ((pbVar9[2] & 0xc0) != 0x80) goto LAB_00034532;
      if ((bVar1 & 0xf0) != 0xf0) {
        pbVar5 = (byte *)(*(int *)(iVar7 + 0x10) + 3);
        *(byte **)(iVar7 + 0x10) = pbVar5;
        uVar8 = pbVar9[2] & 0x3f | (pbVar9[1] & 0x3f) << 6 | (uint)(ushort)((ushort)*pbVar9 << 0xc);
        uVar2 = uVar8 - 0xd800;
        bVar10 = uVar2 == 0x800;
        if (0x7ff < uVar2) {
          bVar10 = uVar8 == 0xffff;
        }
        if ((0x7ff >= uVar2 || uVar8 == 0xfffe) || bVar10) {
LAB_000345f0:
          FUN_00034040(param_1,9,"Char 0x%X out of allowed range\n");
          iVar7 = *(int *)(param_1 + 0x24);
          pbVar5 = *(byte **)(iVar7 + 0x10);
        }
        goto LAB_000344ea;
      }
      if (pbVar9[3] == 0) {
        xmlParserInputGrow(iVar7,0xfa);
        iVar7 = *(int *)(param_1 + 0x24);
        pbVar9 = *(byte **)(iVar7 + 0x10);
        if ((bVar1 & 0xf8) != 0xf0) goto LAB_00034534;
      }
      else if ((bVar1 & 0xf8) != 0xf0) goto LAB_00034532;
      if ((pbVar9[3] & 0xc0) == 0x80) {
        pbVar5 = (byte *)(*(int *)(iVar7 + 0x10) + 4);
        *(byte **)(iVar7 + 0x10) = pbVar5;
        uVar8 = (pbVar9[2] & 0x3f) << 6 |
                (pbVar9[1] & 0x3f) << 0xc | (*pbVar9 & 7) << 0x12 | pbVar9[3] & 0x3f;
        uVar2 = uVar8 - 0xd800;
        bVar10 = uVar2 == 0x800;
        if (uVar2 >= 0x800) {
          bVar10 = uVar8 == 0xffff;
        }
        if (((uVar2 < 0x800 || uVar8 == 0xfffe) || bVar10) || (0x10ffff < uVar8)) goto LAB_000345f0;
        goto LAB_000344ea;
      }
      if (iVar7 != 0) goto LAB_00034532;
    }
    __xmlErrEncoding(param_1,9,"Input is not proper UTF-8, indicate encoding !\n",0,0);
LAB_0003454c:
    *(undefined4 *)(param_1 + 0x100) = 10;
    *(int *)(*(int *)(param_1 + 0x24) + 0x10) = *(int *)(*(int *)(param_1 + 0x24) + 0x10) + 1;
    return;
  }
  if (bVar1 == 10) {
    *(undefined4 *)(iVar7 + 0x20) = 1;
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + 1;
  }
  else {
    *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 1;
  }
  iVar3 = *(int *)(param_1 + 200);
  *(byte **)(iVar7 + 0x10) = pbVar9 + 1;
  *(int *)(param_1 + 200) = iVar3 + 1;
  bVar1 = pbVar9[1];
  if (bVar1 == 0) {
LAB_00034486:
    xmlParserInputGrow(iVar7,0xfa);
    iVar7 = *(int *)(param_1 + 0x24);
    cVar6 = **(char **)(iVar7 + 0x10);
    if (cVar6 == '%') goto LAB_00034462;
  }
  else {
joined_r0x000344fe:
    if (bVar1 != 0x25) {
      return;
    }
LAB_00034462:
    if (*(int *)(param_1 + 0x20) != 0) {
      return;
    }
    xmlParserHandlePEReference(param_1);
    iVar7 = *(int *)(param_1 + 0x24);
    cVar6 = **(char **)(iVar7 + 0x10);
  }
  if (cVar6 != '\0') {
    return;
  }
  iVar7 = xmlParserInputGrow(iVar7,0xfa);
  if (0 < iVar7) {
    return;
  }
LAB_000344a4:
  xmlPopInput(param_1);
  return;
}
