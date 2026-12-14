// 功能：实现 xmlParseReference：解析输入并执行相应处理流程；调用 xmlParseCharRef、xmlCopyCharMultiByte、snprintf、xmlParseEntityRef、xmlStrlen，使用字符串 "#x%X"，并访问全局量 LAB_0003d1c4，根据条件分支处理。
// 名称：xmlParseReference
// 地址：0x3d178
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlParseReference(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  char *__format;
  int *piVar6;
  char *pcVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *local_38;
  char local_34 [16];

  pcVar7 = *(char **)(param_1[9] + 0x10);
  local_38 = (int *)0x0;
  if (*pcVar7 != '&') {
    return;
  }
  if (pcVar7[1] == '#') {
    bVar1 = pcVar7[2];
    iVar2 = xmlParseCharRef();
    if (iVar2 == 0) {
      return;
    }
    if (param_1[0x40] == 1) {
      iVar2 = xmlCopyCharMultiByte(local_34,iVar2,1,iVar2);
      local_34[iVar2] = '\0';
      if (*param_1 == 0) {
        return;
      }
      pcVar8 = *(code **)(*param_1 + 0x44);
      if (pcVar8 == (code *)0x0) {
        return;
      }
      if (param_1[0x35] != 0) {
        return;
      }
LAB_0003d1c4:
      (*pcVar8)(param_1[1],local_34,iVar2);
      return;
    }
    if (iVar2 < 0x100) {
      local_34[0] = (char)iVar2;
      local_34[1] = 0;
      if (*param_1 == 0) {
        return;
      }
      pcVar8 = *(code **)(*param_1 + 0x44);
      if (pcVar8 == (code *)0x0) {
        return;
      }
      if (param_1[0x35] != 0) {
        return;
      }
      iVar2 = 1;
      goto LAB_0003d1c4;
    }
    pcVar7 = local_34;
    if ((bVar1 & 0xdf) == 0x58) {
      __format = "#x%X";
    }
    else {
      __format = "#%d";
    }
    snprintf(pcVar7,10,__format);
    if (*param_1 == 0) {
      return;
    }
    pcVar8 = *(code **)(*param_1 + 0x40);
    if (pcVar8 == (code *)0x0) {
      return;
    }
    if (param_1[0x35] != 0) {
      return;
    }
    goto LAB_0003d1fc;
  }
  iVar2 = xmlParseEntityRef();
  if (iVar2 == 0) {
    return;
  }
  if (param_1[3] == 0) {
    return;
  }
  if ((*(int *)(iVar2 + 8) == 0) || (iVar9 = *(int *)(iVar2 + 0x30), iVar9 == 6)) {
    iVar2 = *(int *)(iVar2 + 0x28);
    if (iVar2 == 0) {
      return;
    }
    if (*param_1 == 0) {
      return;
    }
    pcVar8 = *(code **)(*param_1 + 0x44);
    if (pcVar8 == (code *)0x0) {
      return;
    }
    if (param_1[0x35] == 0) {
      iVar9 = param_1[1];
      uVar3 = xmlStrlen(iVar2);
      (*pcVar8)(iVar9,iVar2,uVar3);
      return;
    }
    return;
  }
  iVar11 = *(int *)(iVar2 + 0x48);
  if (iVar11 == 0) {
    piVar6 = (int *)param_1[1];
    iVar13 = param_1[0x6e];
    if (piVar6 == param_1) {
      piVar6 = (int *)0x0;
    }
    if (iVar9 == 1) {
      iVar9 = param_1[0x3e] + 1;
      param_1[0x3e] = iVar9;
      if ((iVar9 < 0x29) || ((param_1[0x5a] << 0xc < 0 && (iVar9 < 0x401)))) {
        local_38 = (int *)0x0;
        iVar9 = 1;
        if (*(int *)(iVar2 + 0x28) != 0) {
          iVar9 = FUN_0003cef0(param_1,*(int *)(iVar2 + 0x28),piVar6,&local_38);
        }
      }
      else {
        iVar9 = 0x59;
      }
LAB_0003d2c4:
      param_1[0x3e] = param_1[0x3e] + -1;
    }
    else {
      if (iVar9 == 2) {
        iVar9 = param_1[0x3e];
        param_1[0x3e] = iVar9 + 1;
        iVar9 = FUN_0003d720(param_1[2],param_1,*param_1,piVar6,iVar9 + 1,
                             *(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x34),&local_38);
        goto LAB_0003d2c4;
      }
      iVar9 = 0x58;
      FUN_0003300c(param_1,1,"invalid entity type found\n",0);
    }
    *(int *)(iVar2 + 0x48) = param_1[0x6e] - iVar13;
    if (iVar9 == 0x59) {
      FUN_0003282c(param_1,0x59,0);
LAB_0003d2e6:
      xmlFreeNodeList(local_38);
      return;
    }
    iVar13 = FUN_000337d2(param_1,0,iVar2);
    if (iVar13 != 0) goto LAB_0003d2e6;
    if (iVar9 == 0) {
      if (local_38 == (int *)0x0) goto LAB_0003d438;
      iVar9 = *(int *)(iVar2 + 0x30);
      if ((iVar9 - 1U < 2) && (*(int *)(iVar2 + 0xc) == 0)) {
        iVar13 = param_1[4];
        *(int **)(iVar2 + 0xc) = local_38;
        if (iVar13 == 0) {
          *(undefined4 *)(iVar2 + 0x44) = 1;
          do {
            piVar6 = local_38;
            piVar6[5] = iVar2;
            local_38 = (int *)piVar6[6];
          } while ((int *)piVar6[6] != (int *)0x0);
          *(int **)(iVar2 + 0x10) = piVar6;
          local_38 = (int *)0x0;
        }
        else if (((local_38[1] == 3) && (local_38[6] == 0)) || (param_1[0x6d] == 5)) {
          local_38[5] = iVar2;
          local_38 = (int *)0x0;
          *(undefined4 *)(iVar2 + 0x44) = 1;
        }
        else {
          *(undefined4 *)(iVar2 + 0x44) = 0;
          piVar6 = local_38;
          do {
            piVar12 = piVar6;
            piVar12[5] = param_1[0xd];
            piVar12[8] = param_1[2];
            piVar6 = (int *)piVar12[6];
          } while ((int *)piVar12[6] != (int *)0x0);
          *(int **)(iVar2 + 0x10) = piVar12;
          if (iVar9 == 2) {
            FUN_000326b2(iVar2);
          }
        }
        goto LAB_0003d374;
      }
LAB_0003d41a:
      xmlFreeNodeList(local_38);
      local_38 = (int *)0x0;
    }
    else if (iVar9 == 0x1b) {
LAB_0003d438:
      if (local_38 != (int *)0x0) goto LAB_0003d41a;
    }
    else {
      FUN_00033f7e(param_1,0x1a,"Entity \'%s\' failed to parse\n",*(undefined4 *)(iVar2 + 8));
    }
LAB_0003d374:
    if (*(int *)(iVar2 + 0x48) == 0) {
      *(undefined4 *)(iVar2 + 0x48) = 1;
    }
  }
  else if (iVar11 != 1) {
    param_1[0x6e] = param_1[0x6e] + iVar11;
  }
  piVar6 = *(int **)(iVar2 + 0xc);
  if (piVar6 == (int *)0x0) {
    if (iVar11 != 0) {
      piVar6 = (int *)0x0;
      if ((int *)param_1[1] != param_1) {
        piVar6 = (int *)param_1[1];
      }
      if (*(int *)(iVar2 + 0x30) == 1) {
        iVar9 = param_1[0x3e] + 1;
        param_1[0x3e] = iVar9;
        if ((iVar9 < 0x29) || ((param_1[0x5a] << 0xc < 0 && (iVar9 < 0x401)))) {
          iVar9 = 1;
          if (*(int *)(iVar2 + 0x28) != 0) {
            iVar9 = FUN_0003cef0(param_1,*(int *)(iVar2 + 0x28),piVar6,0);
          }
        }
        else {
          iVar9 = 0x59;
        }
      }
      else {
        if (*(int *)(iVar2 + 0x30) != 2) {
          FUN_0003300c(param_1,1,"invalid entity type found\n",0);
          goto LAB_0003d48c;
        }
        iVar9 = param_1[0x3e];
        param_1[0x3e] = iVar9 + 1;
        iVar9 = FUN_0003d720(param_1[2],param_1,*param_1,piVar6,iVar9 + 1,
                             *(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x34),0);
      }
      param_1[0x3e] = param_1[0x3e] + -1;
      if (iVar9 == 0x59) {
        FUN_0003282c(param_1,0x59,0);
        return;
      }
    }
LAB_0003d48c:
    if (*param_1 == 0) {
      return;
    }
    pcVar8 = *(code **)(*param_1 + 0x40);
    if (pcVar8 == (code *)0x0) {
      return;
    }
    if (param_1[4] != 0) {
      return;
    }
    if (param_1[0x35] != 0) {
      return;
    }
    pcVar7 = *(char **)(iVar2 + 8);
LAB_0003d1fc:
    (*pcVar8)(param_1[1],pcVar7);
    return;
  }
  if ((*param_1 == 0) || (pcVar8 = *(code **)(*param_1 + 0x40), pcVar8 == (code *)0x0)) {
    if (param_1[4] == 0) {
      return;
    }
  }
  else if (param_1[4] == 0) {
    if (param_1[0x35] == 0) {
      (*pcVar8)(param_1[1],*(undefined4 *)(iVar2 + 8));
      return;
    }
    return;
  }
  if (param_1[0xd] == 0) {
    return;
  }
  piVar12 = local_38;
  if ((local_38 == (int *)0x0) && (*(int *)(iVar2 + 0x44) == 0)) {
LAB_0003d4f0:
    do {
      piVar4 = (int *)xmlDocCopyNode(piVar6,param_1[2],1);
      piVar5 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        if (*piVar4 == 0) {
          *piVar4 = *piVar6;
        }
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar4;
        }
        piVar5 = (int *)xmlAddChild(param_1[0xd],piVar4);
      }
      if (*(int **)(iVar2 + 0x10) == piVar6) {
        if ((((param_1[0x6d] == 5) && (piVar5 != (int *)0x0)) && (piVar5[1] == 1)) &&
           (piVar5[3] == 0)) {
          *(undefined2 *)((int)piVar5 + 0x3a) = 1;
        }
        break;
      }
      piVar6 = (int *)piVar6[6];
    } while (piVar6 != (int *)0x0);
    if (*(int *)(iVar2 + 0x30) != 2) goto LAB_0003d540;
  }
  else {
    if (param_1[0x6d] == 5) {
      piVar12 = (int *)0x0;
      goto LAB_0003d4f0;
    }
    if (local_38 != (int *)0x0) {
      uVar3 = xmlDictLookup(param_1[0x4a],"nbktext",0xffffffff);
      iVar9 = *(int *)(iVar2 + 0xc);
      iVar2 = *(int *)(iVar2 + 0x10);
      if (*(int *)(iVar9 + 4) == 3) {
        *(undefined4 *)(iVar9 + 8) = uVar3;
      }
      if ((iVar9 != iVar2) && (*(int *)(iVar2 + 4) == 3)) {
        *(undefined4 *)(iVar2 + 8) = uVar3;
      }
      xmlAddChildList(param_1[0xd]);
      goto LAB_0003d540;
    }
    piVar4 = *(int **)(iVar2 + 0x10);
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    do {
      iVar9 = param_1[2];
      piVar10 = (int *)piVar6[6];
      piVar6[5] = 0;
      piVar6[6] = 0;
      piVar5 = (int *)xmlDocCopyNode(piVar6,iVar9,1);
      if (piVar5 != (int *)0x0) {
        if (*piVar5 == 0) {
          *piVar5 = *piVar6;
        }
        xmlAddChild(iVar2,piVar5);
        if (piVar12 == (int *)0x0) {
          piVar12 = piVar6;
        }
        xmlAddChild(param_1[0xd],piVar6);
      }
    } while ((piVar4 != piVar6) && (piVar6 = piVar10, piVar10 != (int *)0x0));
    if (*(int *)(iVar2 + 0x44) == 0) {
      *(undefined4 *)(iVar2 + 0x44) = 1;
    }
    if (*(int *)(iVar2 + 0x30) != 2) goto LAB_0003d540;
  }
  FUN_000326b2(iVar2,piVar12,piVar5);
LAB_0003d540:
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  return;
}
