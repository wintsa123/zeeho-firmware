// 功能：实现 xmlParseReference：解析输入并执行相应处理流程；调用 xmlParseCharRef、xmlCopyCharMultiByte、snprintf、xmlParseEntityRef、xmlStrlen，使用字符串 "#x%X"，并访问全局量 LAB_00042ff8，根据条件分支处理。
// 名称：xmlParseReference
// 地址：0x42fb8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseReference(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  int local_38;
  char local_34 [16];

  pcVar8 = *(char **)(param_1[9] + 0x10);
  local_38 = 0;
  if (*pcVar8 != '&') {
    return;
  }
  if (pcVar8[1] == '#') {
    bVar1 = pcVar8[2];
    iVar2 = xmlParseCharRef();
    if (iVar2 == 0) {
      return;
    }
    if (param_1[0x40] == 1) {
      iVar2 = xmlCopyCharMultiByte(local_34,iVar2);
      iVar12 = *param_1;
      local_34[iVar2] = '\0';
      if (iVar12 == 0) {
        return;
      }
      pcVar9 = *(code **)(iVar12 + 0x44);
      if (pcVar9 == (code *)0x0) {
        return;
      }
      if (param_1[0x35] == 0) {
        (*pcVar9)(param_1[1],local_34,iVar2);
        return;
      }
      return;
    }
    if (iVar2 < 0x100) {
      local_34[0] = (char)iVar2;
      local_34[1] = 0;
      if (*param_1 == 0) {
        return;
      }
      pcVar9 = *(code **)(*param_1 + 0x44);
      if (pcVar9 == (code *)0x0) {
        return;
      }
      if (param_1[0x35] == 0) {
        (*pcVar9)(param_1[1],local_34,1);
        return;
      }
      return;
    }
    if ((bVar1 & 0xdf) == 0x58) {
      snprintf(local_34,10,"#x%X",iVar2);
    }
    else {
      snprintf(local_34,10,"#%d",iVar2);
    }
    if (*param_1 == 0) {
      return;
    }
    pcVar9 = *(code **)(*param_1 + 0x40);
    if (pcVar9 == (code *)0x0) {
      return;
    }
    if (param_1[0x35] == 0) {
      (*pcVar9)(param_1[1],local_34);
      return;
    }
    return;
  }
  iVar2 = xmlParseEntityRef();
  if (iVar2 == 0) {
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  if ((*(int *)(iVar2 + 8) == 0) || (iVar12 = *(int *)(iVar2 + 0x30), iVar12 == 6)) {
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 == 0) {
      return;
    }
    if (*param_1 == 0) {
      return;
    }
    pcVar9 = *(code **)(*param_1 + 0x44);
    if (pcVar9 == (code *)0x0) {
      return;
    }
    if (param_1[0x35] == 0) {
      iVar12 = param_1[1];
      uVar5 = xmlStrlen(iVar2);
      (*pcVar9)(iVar12,iVar2,uVar5);
      return;
    }
    return;
  }
  iVar16 = *(int *)(iVar2 + 0x48);
  if (iVar16 == 0) {
LAB_00042ff8:
    if (iVar12 != 2) {
      piVar7 = (int *)param_1[1];
      iVar17 = param_1[0x6e];
      if (piVar7 == param_1) {
        piVar7 = (int *)0x0;
      }
      if (iVar12 == 1) {
        iVar6 = param_1[0x3e];
        iVar4 = *(int *)(iVar2 + 0x28);
        iVar15 = iVar6 + 1;
        param_1[0x3e] = iVar15;
        iVar12 = iVar17;
        if (iVar15 < 0x29) {
LAB_00043460:
          local_38 = 0;
          iVar15 = 1;
          if (iVar4 != 0) {
            iVar15 = FUN_00042cd8(param_1,iVar4,piVar7,&local_38);
            iVar12 = param_1[0x6e];
            iVar6 = param_1[0x3e] + -1;
            iVar4 = *(int *)(iVar2 + 0x28);
          }
        }
        else {
          uVar10 = ((param_1[0x5a] ^ 0x80000U) & 0xfffff) >> 0x13;
          if (0x400 < iVar15) {
            uVar10 = 1;
          }
          if (uVar10 == 0) goto LAB_00043460;
          iVar15 = 0x59;
        }
        param_1[0x3e] = iVar6;
        goto LAB_0004334e;
      }
      FUN_000362c8(param_1,1,"invalid entity type found\n",0);
      *(int *)(iVar2 + 0x48) = ((param_1[0x6e] + 1) - iVar17) * 2;
      if ((*(int *)(iVar2 + 0x28) == 0) ||
         (iVar12 = xmlStrchr(*(int *)(iVar2 + 0x28),0x3c), iVar12 == 0)) {
        iVar12 = FUN_00039a80(param_1,0,iVar2);
      }
      else {
        *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) | 1;
        iVar12 = FUN_00039a80(param_1,0,iVar2);
      }
      if (iVar12 != 0) goto LAB_0004305c;
LAB_000432bc:
      FUN_00036b28(param_1,0x1a,"Entity \'%s\' failed to parse\n",*(undefined4 *)(iVar2 + 8));
      FUN_00039a80(param_1,0,iVar2);
      goto LAB_000432d6;
    }
    if ((param_1[0x5a] & 0x12U) == 0) {
      iVar17 = *(int *)(iVar2 + 0xc);
      if (iVar16 != 1) goto LAB_000430f0;
      if (iVar17 != 0) goto LAB_00043106;
      goto LAB_0004324a;
    }
    uVar5 = *(undefined4 *)(iVar2 + 0x34);
    iVar12 = param_1[0x3e];
    piVar7 = (int *)param_1[1];
    uVar14 = *(undefined4 *)(iVar2 + 0x40);
    if (param_1 == piVar7) {
      piVar7 = (int *)0x0;
    }
    param_1[0x3e] = iVar12 + 1;
    iVar17 = param_1[0x6e];
    iVar15 = FUN_000437b0(param_1[2],param_1,*param_1,piVar7,iVar12 + 1,uVar14,uVar5,&local_38);
    iVar12 = param_1[0x6e];
    iVar4 = *(int *)(iVar2 + 0x28);
    param_1[0x3e] = param_1[0x3e] + -1;
LAB_0004334e:
    *(int *)(iVar2 + 0x48) = ((iVar12 + 1) - iVar17) * 2;
    if ((iVar4 != 0) && (iVar12 = xmlStrchr(iVar4,0x3c), iVar12 != 0)) {
      *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) | 1;
    }
    if (iVar15 == 0x59) {
      FUN_00035ac8(param_1,0x59,0);
      xmlFreeNodeList(local_38);
      return;
    }
    iVar12 = FUN_00039a80(param_1,0,iVar2);
    if (iVar12 != 0) {
LAB_0004305c:
      xmlFreeNodeList(local_38);
      return;
    }
    if (iVar15 != 0) {
      if (iVar15 != 0x1b) goto LAB_000432bc;
      if (local_38 != 0) {
        xmlFreeNodeList();
        local_38 = 0;
      }
LAB_000432d6:
      if (*(int *)(iVar2 + 0x48) != 0) {
        iVar17 = *(int *)(iVar2 + 0xc);
        goto LAB_00043100;
      }
LAB_000432fe:
      iVar17 = *(int *)(iVar2 + 0xc);
      *(undefined4 *)(iVar2 + 0x48) = 2;
      goto LAB_00043100;
    }
    if (local_38 == 0) goto LAB_000432d6;
    iVar12 = *(int *)(iVar2 + 0x30);
    if ((1 < iVar12 - 1U) || (*(int *)(iVar2 + 0xc) != 0)) {
      xmlFreeNodeList();
      local_38 = 0;
      goto LAB_000432d6;
    }
    iVar17 = param_1[4];
    *(int *)(iVar2 + 0xc) = local_38;
    if (iVar17 == 0) {
      *(undefined4 *)(iVar2 + 0x44) = 1;
      while( true ) {
        *(int *)(local_38 + 0x14) = iVar2;
        xmlSetTreeDoc(local_38,*(undefined4 *)(iVar2 + 0x20));
        if (*(int *)(local_38 + 0x18) == 0) break;
        local_38 = *(int *)(local_38 + 0x18);
      }
      *(int *)(iVar2 + 0x10) = local_38;
      local_38 = 0;
      goto LAB_000432d6;
    }
    if (((*(int *)(local_38 + 4) == 3) && (*(int *)(local_38 + 0x18) == 0)) || (param_1[0x6d] == 5))
    {
      *(int *)(local_38 + 0x14) = iVar2;
      local_38 = 0;
      *(undefined4 *)(iVar2 + 0x44) = 1;
    }
    else {
      iVar15 = param_1[0xd];
      iVar6 = param_1[2];
      *(undefined4 *)(iVar2 + 0x44) = 0;
      iVar4 = local_38;
      do {
        iVar11 = iVar4;
        *(int *)(iVar11 + 0x14) = iVar15;
        *(int *)(iVar11 + 0x20) = iVar6;
        iVar4 = *(int *)(iVar11 + 0x18);
      } while (*(int *)(iVar11 + 0x18) != 0);
      *(int *)(iVar2 + 0x10) = iVar11;
      if ((iVar12 == 2) && (DAT_000f6ecc != (code *)0x0)) {
        (*DAT_000f6ecc)(iVar2,local_38,0);
        goto LAB_000432d6;
      }
    }
    if (*(int *)(iVar2 + 0x48) == 0) goto LAB_000432fe;
    iVar12 = *param_1;
    if (iVar12 != 0) goto LAB_0004310c;
  }
  else {
    iVar17 = *(int *)(iVar2 + 0xc);
    if (iVar17 == 0) {
      if (param_1[0x5a] << 0x1e < 0) goto LAB_00042ff8;
      if (iVar16 != 1) {
        param_1[0x6e] = param_1[0x6e] + iVar16 / 2;
      }
LAB_0004324a:
      piVar7 = (int *)param_1[1];
      if (piVar7 == param_1) {
        piVar7 = (int *)0x0;
      }
      if (iVar12 == 1) {
        iVar16 = param_1[0x3e];
        iVar12 = iVar16 + 1;
        param_1[0x3e] = iVar12;
        if ((0x28 < iVar12) && ((-1 < param_1[0x5a] << 0xc || (0x400 < iVar12)))) {
          param_1[0x3e] = iVar16;
          goto LAB_000434fa;
        }
        if (*(int *)(iVar2 + 0x28) != 0) {
          iVar12 = FUN_00042cd8(param_1,*(int *)(iVar2 + 0x28),piVar7,0);
          param_1[0x3e] = param_1[0x3e] + -1;
          goto LAB_0004328a;
        }
        param_1[0x3e] = iVar16;
      }
      else if (iVar12 == 2) {
        uVar5 = *(undefined4 *)(iVar2 + 0x34);
        iVar12 = param_1[0x3e];
        uVar14 = *(undefined4 *)(iVar2 + 0x40);
        param_1[0x3e] = iVar12 + 1;
        iVar12 = FUN_000437b0(param_1[2],param_1,*param_1,piVar7,iVar12 + 1,uVar14,uVar5,0);
        param_1[0x3e] = param_1[0x3e] + -1;
LAB_0004328a:
        if (iVar12 == 0x59) {
LAB_000434fa:
          FUN_00035ac8(param_1,0x59,0);
          return;
        }
      }
      else {
        FUN_000362c8(param_1,1,"invalid entity type found\n",0);
      }
LAB_00043290:
      if (*param_1 == 0) {
        return;
      }
      pcVar9 = *(code **)(*param_1 + 0x40);
      if (pcVar9 == (code *)0x0) {
        return;
      }
      if (param_1[4] != 0) {
        return;
      }
LAB_00043112:
      if (param_1[0x35] == 0) {
        (*pcVar9)(param_1[1],*(undefined4 *)(iVar2 + 8));
        return;
      }
      return;
    }
    if (iVar16 != 1) {
LAB_000430f0:
      param_1[0x6e] = param_1[0x6e] + iVar16 / 2;
LAB_00043100:
      if (iVar17 == 0) {
        if (iVar16 != 0) {
          iVar12 = *(int *)(iVar2 + 0x30);
          goto LAB_0004324a;
        }
        goto LAB_00043290;
      }
    }
LAB_00043106:
    iVar12 = *param_1;
    iVar17 = param_1[4];
    if (iVar12 != 0) {
LAB_0004310c:
      pcVar9 = *(code **)(iVar12 + 0x40);
      if (pcVar9 != (code *)0x0) {
        if (iVar17 == 0) goto LAB_00043112;
        goto LAB_0004314c;
      }
    }
    if (iVar17 == 0) {
      return;
    }
  }
LAB_0004314c:
  if (param_1[0xd] == 0) {
    return;
  }
  if (local_38 == 0) {
    if ((*(int *)(iVar2 + 0x44) == 0) || (param_1[0x6d] == 5)) goto LAB_00043402;
  }
  else {
    if (param_1[0x6d] == 5) {
LAB_00043402:
      param_1[0x75] = param_1[0x75] + 5 + *(int *)(iVar2 + 0x2c);
      iVar12 = FUN_00039a80(param_1,0,iVar2);
      if (iVar12 != 0) {
        return;
      }
      piVar7 = *(int **)(iVar2 + 0xc);
      if (piVar7 == (int *)0x0) {
        iVar12 = 0;
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)0x0;
        do {
          piVar13 = (int *)xmlDocCopyNode(piVar7,param_1[2],1);
          iVar12 = 0;
          if (piVar13 != (int *)0x0) {
            if (piVar3 == (int *)0x0) {
              piVar3 = piVar13;
            }
            if (*piVar13 == 0) {
              *piVar13 = *piVar7;
            }
            iVar12 = xmlAddChild(param_1[0xd],piVar13);
          }
          if (*(int **)(iVar2 + 0x10) == piVar7) {
            if ((((param_1[0x6d] == 5) && (iVar12 != 0)) && (*(int *)(iVar12 + 4) == 1)) &&
               (*(int *)(iVar12 + 0xc) == 0)) {
              *(undefined2 *)(iVar12 + 0x3a) = 1;
            }
            break;
          }
          piVar7 = (int *)piVar7[6];
        } while (piVar7 != (int *)0x0);
      }
      if ((*(int *)(iVar2 + 0x30) == 2) && (DAT_000f6ecc != (code *)0x0)) {
        (*DAT_000f6ecc)(iVar2,piVar3,iVar12);
      }
      goto LAB_000434a2;
    }
    if (param_1[10] < 1) {
      uVar5 = xmlDictLookup(param_1[0x4a],"nbktext",0xffffffff);
      iVar12 = *(int *)(iVar2 + 0xc);
      iVar2 = *(int *)(iVar2 + 0x10);
      if (*(int *)(iVar12 + 4) == 3) {
        *(undefined4 *)(iVar12 + 8) = uVar5;
      }
      if ((iVar12 != iVar2) && (*(int *)(iVar2 + 4) == 3)) {
        *(undefined4 *)(iVar2 + 8) = uVar5;
      }
      xmlAddChildList(param_1[0xd]);
      goto LAB_000434a2;
    }
  }
  param_1[0x75] = param_1[0x75] + 5 + *(int *)(iVar2 + 0x2c);
  iVar12 = FUN_00039a80(param_1,0,iVar2);
  if (iVar12 != 0) {
    return;
  }
  piVar13 = *(int **)(iVar2 + 0xc);
  piVar19 = *(int **)(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  piVar7 = (int *)0x0;
  piVar3 = (int *)0x0;
  do {
    if (piVar13 == (int *)0x0) break;
    iVar12 = param_1[2];
    piVar18 = (int *)piVar13[6];
    piVar13[5] = 0;
    piVar13[6] = 0;
    piVar3 = (int *)xmlDocCopyNode(piVar13,iVar12,1);
    if (piVar3 != (int *)0x0) {
      if (piVar7 == (int *)0x0) {
        piVar7 = piVar13;
      }
      if (*piVar3 == 0) {
        *piVar3 = *piVar13;
      }
      xmlAddChild(iVar2,piVar3);
      xmlAddChild(param_1[0xd],piVar13);
    }
    bVar20 = piVar13 != piVar19;
    piVar13 = piVar18;
  } while (bVar20);
  if (*(int *)(iVar2 + 0x44) == 0) {
    *(undefined4 *)(iVar2 + 0x44) = 1;
  }
  if ((*(int *)(iVar2 + 0x30) == 2) && (DAT_000f6ecc != (code *)0x0)) {
    (*DAT_000f6ecc)(iVar2,piVar7,piVar3);
  }
LAB_000434a2:
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  return;
}
