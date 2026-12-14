// 功能：实现 htmlParseElement：解析输入并执行相应处理流程；调用 FUN_0005ae40、FUN_0005e448、xmlNextChar、xmlStrcasecmp、xmlStrEqual，使用字符串 "htmlParseElement: context error "，并访问全局量 DAT_000cbc58，根据条件分支处理。
// 名称：htmlParseElement
// 地址：0x5f244
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void htmlParseElement(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  __int32_t **pp_Var4;
  undefined *puVar5;
  char *pcVar6;
  uint uVar7;
  byte *pbVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  __int32_t *p_Var12;
  code *pcVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  bool bVar19;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  byte *local_30;
  undefined4 local_2c;

  if ((param_1 == (int *)0x0) || (iVar10 = param_1[9], iVar10 == 0)) {
    FUN_0005ae40(param_1,1,"htmlParseElement: context error\n",0,0);
    return;
  }
  if (param_1[0x2b] == -1) {
    return;
  }
  if (param_1[0x11] != 0) {
    uStack_34 = *(undefined4 *)(iVar10 + 0x1c);
    local_38 = (*(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc)) + *(int *)(iVar10 + 0x24);
  }
  iVar10 = FUN_0005e448(param_1);
  iVar16 = param_1[0x2e];
  if (iVar16 == 0 || iVar10 == -1) {
    if (**(char **)(param_1[9] + 0x10) == '>') {
      xmlNextChar(param_1);
      return;
    }
    return;
  }
  iVar10 = 0;
  puVar5 = &DAT_000cbc58;
  puVar15 = &DAT_000f2824;
  while( true ) {
    iVar2 = xmlStrcasecmp(iVar16,puVar5);
    if (iVar2 == 0) break;
    iVar10 = iVar10 + 1;
    if (iVar10 == 0x5c) {
      puVar5 = (undefined *)0x0;
      FUN_0005ae40(param_1,0x321,"Tag %s invalid\n",iVar16,0);
      goto LAB_0005f2d0;
    }
    puVar5 = (undefined *)*puVar15;
    puVar15 = puVar15 + 9;
  }
  puVar5 = &DAT_000f2800 + iVar10 * 0x24;
LAB_0005f2d0:
  iVar10 = param_1[9];
  pcVar6 = *(char **)(iVar10 + 0x10);
  if (*pcVar6 == '/') {
    if (pcVar6[1] != '>') goto LAB_0005f3ca;
    iVar3 = *param_1;
    iVar2 = *(int *)(iVar10 + 0x20);
    param_1[0x32] = param_1[0x32] + 2;
    *(char **)(iVar10 + 0x10) = pcVar6 + 2;
    *(int *)(iVar10 + 0x20) = iVar2 + 2;
    if (iVar3 == 0) goto LAB_0005f714;
    pcVar13 = *(code **)(iVar3 + 0x3c);
  }
  else {
    if (*pcVar6 != '>') {
LAB_0005f3ca:
      FUN_0005ae40(param_1,0x49,"Couldn\'t find end of Start Tag %s\n",iVar16,0);
      iVar10 = xmlStrEqual(iVar16,param_1[0x2e]);
      if (iVar10 != 0) {
        nodePop(param_1);
        iVar10 = param_1[0x2f];
        if (0 < iVar10) {
          iVar16 = iVar10 + -1;
          param_1[0x2f] = iVar16;
          if (iVar16 == 0) {
            iVar2 = param_1[0x31];
            iVar10 = 0;
          }
          else {
            iVar2 = param_1[0x31];
            iVar10 = *(int *)(iVar2 + (iVar10 + 0x3ffffffe) * 4);
          }
          param_1[0x2e] = iVar10;
          *(undefined4 *)(iVar2 + iVar16 * 4) = 0;
        }
      }
      if (param_1[0x11] == 0) {
        return;
      }
      iVar10 = param_1[9];
      local_3c = param_1[0xd];
      local_2c = *(undefined4 *)(iVar10 + 0x1c);
      local_30 = (byte *)((*(int *)(iVar10 + 0x10) - *(int *)(iVar10 + 0xc)) +
                         *(int *)(iVar10 + 0x24));
      xmlParserAddNodeInfo(param_1,&local_3c);
      return;
    }
    xmlNextChar(param_1);
    if ((puVar5 == (undefined *)0x0) || (puVar5[7] == '\0')) {
      iVar10 = xmlStrdup(param_1[0x2e]);
      iVar16 = param_1[0x2f];
      iVar2 = param_1[9];
      pbVar18 = *(byte **)(iVar2 + 0x10);
LAB_0005f324:
      uVar7 = (uint)*pbVar18;
      if (1 < uVar7 - 9 && (uVar7 != 0xd && uVar7 < 0x20)) {
LAB_0005f64c:
        if (iVar10 != 0) {
          if (param_1[0x11] != 0) {
            local_2c = *(undefined4 *)(iVar2 + 0x1c);
            local_3c = param_1[0xd];
            local_30 = pbVar18 + (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0xc));
            xmlParserAddNodeInfo(param_1,&local_3c);
            pbVar18 = *(byte **)(param_1[9] + 0x10);
          }
          bVar1 = *pbVar18;
          bVar19 = 0xc < bVar1;
          if (bVar1 != 0xd) {
            bVar19 = bVar1 != 9;
          }
          if ((bVar19 && (bVar1 != 0xd && bVar1 != 10)) && (bVar1 < 0x20)) {
            FUN_0005adac(param_1);
          }
          (*xmlFree)(iVar10);
          return;
        }
        bVar1 = *pbVar18;
        bVar19 = 0xc < bVar1;
        if (bVar1 != 0xd) {
          bVar19 = bVar1 != 9;
        }
        if (!(!bVar19 || (bVar1 == 0xd || bVar1 == 10))) {
          if (bVar1 < 0x20) {
            FUN_0005adac(param_1);
            return;
          }
          return;
        }
        return;
      }
      iVar3 = xmlStrdup(param_1[0x2e]);
      iVar17 = param_1[0x2f];
      iVar2 = param_1[0x49];
LAB_0005f35c:
      iVar14 = param_1[0x32];
      do {
        if (iVar2 == 0) {
          iVar2 = param_1[9];
          goto LAB_0005f508;
        }
LAB_0005f366:
        if (param_1[0x2b] == -1) {
LAB_0005f398:
          if (iVar3 != 0) goto LAB_0005f39a;
          goto LAB_0005f3a8;
        }
        pcVar6 = *(char **)(param_1[9] + 0x10);
        if (*pcVar6 != '<') {
LAB_0005f378:
          iVar11 = param_1[0x2f];
          bVar19 = iVar17 == iVar11;
          iVar2 = iVar17 - iVar11;
          if (iVar17 >= iVar11) {
            bVar19 = iVar11 == 0;
            iVar2 = iVar11;
          }
          if (!bVar19 && iVar2 < 0 == (iVar17 < iVar11 && SBORROW4(iVar17,iVar11))) {
LAB_0005f556:
            iVar2 = xmlStrEqual(iVar3,param_1[0x2e]);
            if (iVar2 == 0) goto LAB_0005f398;
          }
          if (**(char **)(param_1[9] + 0x10) != '\0') goto LAB_0005f4ae;
LAB_0005f392:
          FUN_0005adac(param_1);
          goto LAB_0005f398;
        }
        uVar7 = (uint)(byte)pcVar6[1];
        if (uVar7 == 0x2f) {
          iVar2 = FUN_0005b1a8(param_1);
          if (iVar2 != 0) {
            if (iVar3 != 0) goto LAB_0005f39a;
            if (param_1[0x2f] == 0) goto LAB_0005f3a8;
          }
          iVar2 = param_1[0x49];
          goto LAB_0005f35c;
        }
        if (0x19 < (uVar7 & 0xffffffdf) - 0x41 && (uVar7 != 0x5f && uVar7 != 0x3a)) {
          iVar11 = param_1[0x2f];
          bVar19 = iVar17 == iVar11;
          iVar2 = iVar17 - iVar11;
          if (iVar17 >= iVar11) {
            bVar19 = iVar11 == 0;
            iVar2 = iVar11;
          }
          if (!bVar19 && iVar2 < 0 == (iVar17 < iVar11 && SBORROW4(iVar17,iVar11)))
          goto LAB_0005f556;
LAB_0005f4ae:
          iVar2 = xmlStrEqual(iVar3,"script");
          if ((iVar2 == 0) && (iVar2 = xmlStrEqual(iVar3,"style"), iVar2 == 0)) {
            pcVar6 = *(char **)(param_1[9] + 0x10);
            cVar9 = *pcVar6;
            if (cVar9 == '<') {
              cVar9 = pcVar6[1];
              if (cVar9 == '!') {
                pp_Var4 = __ctype_toupper_loc();
                p_Var12 = *pp_Var4;
                if (((((p_Var12[(byte)pcVar6[2]] == 0x44) && (p_Var12[(byte)pcVar6[3]] == 0x4f)) &&
                     (p_Var12[(byte)pcVar6[4]] == 0x43)) &&
                    ((p_Var12[(byte)pcVar6[5]] == 0x54 && (p_Var12[(byte)pcVar6[6]] == 0x59)))) &&
                   ((p_Var12[(byte)pcVar6[7]] == 0x50 && (p_Var12[(byte)pcVar6[8]] == 0x45)))) {
                  FUN_0005ae40(param_1,800,"Misplaced DOCTYPE declaration\n","DOCTYPE",0);
                  FUN_0005c87c(param_1);
                  pcVar6 = *(char **)(param_1[9] + 0x10);
                  cVar9 = *pcVar6;
                  if (cVar9 != '<') goto LAB_0005f51c;
                  cVar9 = pcVar6[1];
                  if (cVar9 != '!') goto LAB_0005f4dc;
                }
                if ((pcVar6[2] != '-') || (pcVar6[3] != '-')) goto LAB_0005f4e0;
                FUN_0005cbcc(param_1);
              }
              else {
LAB_0005f4dc:
                if (cVar9 == '?') {
                  FUN_0005cfb4(param_1);
                }
                else {
LAB_0005f4e0:
                  htmlParseElement(param_1);
                }
              }
LAB_0005f4e6:
              iVar2 = param_1[0x32];
            }
            else {
LAB_0005f51c:
              if (cVar9 == '&') {
                FUN_0005eb34(param_1);
                goto LAB_0005f4e6;
              }
              if (cVar9 == '\0') goto LAB_0005f392;
              FUN_0005d540(param_1,0);
              iVar2 = param_1[0x32];
            }
            if (iVar14 == iVar2) {
              if (param_1[0xd] != 0) {
                FUN_0005ae40(param_1,1,"detected an error in element content\n",0,0);
              }
              goto LAB_0005f398;
            }
          }
          else {
            FUN_0005d304(param_1);
          }
          iVar2 = param_1[0x49];
          if (iVar2 != 0) goto LAB_0005f35c;
          iVar2 = param_1[9];
          if (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa) {
            xmlParserInputGrow(iVar2,0xfa);
            iVar2 = param_1[0x49];
            goto LAB_0005f35c;
          }
          iVar14 = param_1[0x32];
LAB_0005f508:
          if (*(int *)(iVar2 + 0x14) - *(int *)(iVar2 + 0x10) < 0xfa) {
            xmlParserInputGrow(iVar2,0xfa);
          }
          goto LAB_0005f366;
        }
        iVar2 = FUN_0005b814(param_1[9],param_1 + 0x4a);
        if (iVar2 == 0) goto LAB_0005f67a;
        if ((param_1[0x2e] == 0) || (iVar11 = FUN_0005be28(), iVar11 != 1)) goto LAB_0005f378;
        FUN_0005bec4(param_1,iVar2);
        iVar2 = param_1[0x49];
        iVar14 = param_1[0x32];
      } while( true );
    }
    if (*param_1 == 0) goto LAB_0005f714;
    pcVar13 = *(code **)(*param_1 + 0x3c);
  }
  if (pcVar13 != (code *)0x0) {
    (*pcVar13)(param_1[1],iVar16);
  }
LAB_0005f714:
  iVar10 = param_1[0x2f];
  if (0 < iVar10) {
    iVar16 = iVar10 + -1;
    param_1[0x2f] = iVar16;
    if (iVar16 == 0) {
      iVar2 = param_1[0x31];
      iVar10 = 0;
    }
    else {
      iVar2 = param_1[0x31];
      iVar10 = *(int *)(iVar2 + (iVar10 + 0x3ffffffe) * 4);
    }
    param_1[0x2e] = iVar10;
    *(undefined4 *)(iVar2 + iVar16 * 4) = 0;
  }
  return;
LAB_0005f67a:
  FUN_0005ae40(param_1,0x44,"htmlParseStartTag: invalid element name\n",0,0);
  while( true ) {
    iVar2 = param_1[9];
    uVar7 = (uint)**(byte **)(iVar2 + 0x10);
    if ((1 < uVar7 - 9 && (uVar7 < 0x20 && uVar7 != 0xd)) || (uVar7 == 0x3e)) break;
    xmlNextChar(param_1);
  }
  if (iVar3 != 0) {
LAB_0005f39a:
    (*xmlFree)(iVar3);
LAB_0005f3a8:
    iVar2 = param_1[9];
  }
  pbVar8 = *(byte **)(iVar2 + 0x10);
  if ((pbVar8 == pbVar18) || (pbVar18 = pbVar8, param_1[0x2f] < iVar16)) goto LAB_0005f64c;
  goto LAB_0005f324;
}
