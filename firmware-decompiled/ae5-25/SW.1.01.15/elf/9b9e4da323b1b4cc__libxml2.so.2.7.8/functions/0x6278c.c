// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathErr、valuePop、xmlXPathNsLookup、FUN_0005c024、FUN_0005c5f0，使用字符串 "Internal error at %s:%d "，并访问全局量 LAB_0006288e，按多分支选择处理路径。
// 名称：FUN_0006278c
// 地址：0x6278c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0006278c(int param_1,int param_2,int *param_3,int *param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  code *pcVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  code *pcVar26;
  int iVar27;
  bool bVar28;
  uint in_fpscr;
  float fVar29;
  uint local_ac;
  uint local_a8;
  code *local_a4;
  code *local_a0;
  uint local_9c;
  int *local_98;
  int local_94;
  uint local_90;
  int *local_8c;
  int local_84;
  int local_80;
  int local_6c;
  uint local_68;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;

  if ((*(int **)(param_1 + 0x10) == (int *)0x0) || (**(int **)(param_1 + 0x10) != 1)) {
    xmlXPathErr(param_1,0xb);
    return 0;
  }
  iVar15 = *(int *)(param_2 + 0xc);
  uVar16 = *(uint *)(param_2 + 0x10);
  iVar17 = *(int *)(param_2 + 0x14);
  iVar18 = *(int *)(param_2 + 0x18);
  iVar19 = *(int *)(param_2 + 0x1c);
  iVar27 = *(int *)(param_1 + 0xc);
  iVar1 = valuePop();
  if (iVar18 == 0) {
    local_6c = 0;
  }
  else {
    local_6c = xmlXPathNsLookup(iVar27,iVar18);
    if (local_6c == 0) {
      FUN_0005c024(iVar27,iVar1);
      xmlXPathErr(param_1,0x13);
      return 0;
    }
  }
  local_8c = param_3;
  switch(iVar15) {
  case 1:
    local_a0 = xmlXPathNextAncestor + 1;
    break;
  case 2:
    local_a0 = xmlXPathNextAncestorOrSelf + 1;
    break;
  case 3:
    local_a0 = xmlXPathNextAttribute + 1;
    goto LAB_0006288e;
  case 4:
    if (*(int *)(param_2 + 0x28) == 1) {
      pcVar26 = (code *)&UNK_0005a1bd;
    }
    else {
      pcVar26 = (code *)0x0;
    }
    if (((uVar16 == 5) || (uVar16 == 3)) && (iVar17 == 0)) {
      local_a0 = (code *)&LAB_000598dc_1;
    }
    else {
      local_a0 = xmlXPathNextChild + 1;
    }
    local_98 = (int *)0x0;
    local_a4 = FUN_0005b7b4 + 1;
    goto LAB_00062832;
  case 5:
    local_a0 = xmlXPathNextDescendant + 1;
    goto LAB_00062874;
  case 6:
    local_a0 = xmlXPathNextDescendantOrSelf + 1;
    goto LAB_00062874;
  case 7:
    local_a0 = xmlXPathNextFollowing + 1;
    goto LAB_00062874;
  case 8:
    local_a0 = xmlXPathNextFollowingSibling + 1;
LAB_00062874:
    local_a4 = FUN_0005b88c + 1;
    pcVar26 = (code *)0x0;
    local_98 = (int *)0x0;
    goto LAB_00062832;
  case 9:
    local_a0 = xmlXPathNextNamespace + 1;
    goto LAB_0006288e;
  case 10:
    local_a0 = xmlXPathNextParent + 1;
    break;
  case 0xb:
    local_a0 = (code *)&LAB_000594b0_1;
    break;
  case 0xc:
    local_a0 = xmlXPathNextPrecedingSibling + 1;
    break;
  case 0xd:
    local_a0 = xmlXPathNextSelf + 1;
LAB_0006288e:
    local_a4 = FUN_0005b7b4;
    local_98 = (int *)0x0;
    goto LAB_00062894;
  default:
    FUN_0005c024(iVar27,iVar1);
    return 0;
  }
  local_a4 = FUN_0005b88c;
  local_98 = param_4;
LAB_00062894:
  local_a4 = local_a4 + 1;
  pcVar26 = (code *)0x0;
  local_8c = (int *)0x0;
LAB_00062832:
  piVar20 = *(int **)(iVar1 + 4);
  if ((piVar20 == (int *)0x0) || (*piVar20 < 1)) {
    FUN_0005c024(iVar27,iVar1);
    uVar2 = FUN_0005c5f0(iVar27,0);
    valuePush(param_1,uVar2);
    return 0;
  }
  if (*(int *)(param_2 + 8) == -1) {
    iVar9 = 0;
    local_ac = 0;
LAB_00062f72:
    local_a8 = param_5;
    local_68 = 0;
    local_94 = 0;
    goto LAB_0006297c;
  }
  iVar9 = *(int *)(param_2 + 8) * 0x2c;
  iVar21 = *(int *)(*(int *)(param_1 + 0x20) + 8);
  local_94 = iVar21 + iVar9;
  if ((*(int *)(iVar21 + iVar9) - 0x10U < 2) && (*(int *)(local_94 + 8) != -1)) {
    iVar10 = *(int *)(local_94 + 8) * 0x2c;
    iVar9 = iVar21 + iVar10;
    if ((iVar9 == 0) ||
       (((*(int *)(iVar21 + iVar10) != 0xc ||
         (piVar11 = *(int **)(iVar9 + 0x18), piVar11 == (int *)0x0)) || (*piVar11 != 3))))
    goto LAB_00062f84;
    iVar9 = (int)(longlong)*(double *)(piVar11 + 4);
    fVar29 = (float)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
    if (*(double *)(piVar11 + 4) == (double)fVar29) {
      if (*(int *)(local_94 + 4) != -1) {
        local_94 = *(int *)(local_94 + 4) * 0x2c + iVar21;
        if (param_5 == 0) {
          local_ac = param_5;
          local_a8 = param_5;
          local_68 = 1;
        }
        else {
          local_a8 = (uint)(local_94 == 0);
          local_68 = param_5;
          local_ac = 0;
        }
        goto LAB_0006297c;
      }
      local_ac = 1;
      goto LAB_00062f72;
    }
  }
  else {
LAB_00062f84:
    iVar9 = 0;
  }
  local_ac = 0;
  local_68 = 0;
  local_a8 = 0;
LAB_0006297c:
  uVar2 = *(undefined4 *)(iVar27 + 4);
  local_50 = 0;
  local_84 = 0;
  local_80 = 0;
  local_9c = 0;
  puVar25 = (uint *)0x0;
  puVar7 = (uint *)0x0;
LAB_0006299e:
  if (local_80 < *piVar20) {
    if (pcVar26 != (code *)0x0) {
      if (local_84 != 0) goto LAB_00062a8e;
      local_50 = *(undefined4 *)(piVar20[2] + local_80 * 4);
      local_84 = (*pcVar26)(0,local_50);
      local_80 = local_80 + 1;
      goto LAB_000629fe;
    }
LAB_000629b6:
    *(undefined4 *)(iVar27 + 4) = *(undefined4 *)(piVar20[2] + local_80 * 4);
    local_80 = local_80 + 1;
  }
  else {
    puVar3 = puVar7;
    if (local_84 == 0) goto LAB_00062cc6;
    if (pcVar26 == (code *)0x0) goto LAB_000629b6;
LAB_00062a8e:
    local_84 = (*pcVar26)(local_84,local_50);
LAB_000629fe:
    if (local_84 == 0) goto LAB_0006299e;
    *(int *)(iVar27 + 4) = local_84;
  }
  puVar3 = puVar25;
  if ((puVar25 != (uint *)0x0) || (puVar3 = (uint *)xmlXPathNodeSetCreate(0), puVar3 != (uint *)0x0)
     ) {
    iVar10 = 0;
    local_90 = 0;
    iVar21 = 0;
switchD_00062a7e_default:
    iVar21 = (*local_a0)(param_1,iVar21);
    puVar25 = puVar3;
    if (((iVar21 == 0) ||
        (((local_8c != (int *)0x0 && (iVar4 = *local_8c, iVar4 != 0)) &&
         ((iVar4 == iVar21 ||
          (((local_9c & 0xff) == 0 && (iVar4 = FUN_00059160(iVar4,iVar21), -1 < iVar4)))))))) ||
       ((local_98 != (int *)0x0 &&
        ((*local_98 != 0 &&
         ((*local_98 == iVar21 ||
          (((local_9c & 0xff) == 0 && (iVar4 = FUN_00059160(iVar21), -1 < iVar4)))))))))) {
      uVar23 = *puVar3;
      if (local_94 == 0) {
        if (0 < (int)uVar23) {
          if (puVar7 == (uint *)0x0) {
            puVar25 = (uint *)0x0;
            puVar7 = puVar3;
          }
          else {
            puVar7 = (uint *)(*local_a4)(puVar7,puVar3,0);
          }
        }
        goto LAB_0006299e;
      }
      if ((int)uVar23 < 1) goto LAB_0006299e;
      if (local_68 == 0) {
        uVar8 = FUN_0006264a(param_1,local_94,puVar3,uVar23,local_90);
        goto LAB_00062eca;
      }
      if (*(int *)(local_94 + 4) == -1) {
        uVar8 = uVar23;
LAB_00062da8:
        if (iVar9 <= (int)uVar8) {
          iVar21 = *(int *)(local_94 + 8);
          if (iVar21 == -1) goto LAB_00062eca;
          iVar10 = 0;
          local_4c = 0;
          local_58 = 0;
          local_54 = 0;
          piVar11 = *(int **)(param_1 + 0xc);
          iVar4 = piVar11[1];
          iVar12 = *piVar11;
          iVar13 = *(int *)(*(int *)(param_1 + 0x20) + 8);
          goto LAB_00062de4;
        }
        FUN_0005b6dc(puVar3,local_90);
      }
      else {
        uVar8 = FUN_0006264a(param_1,*(int *)(local_94 + 4) * 0x2c +
                                     *(int *)(*(int *)(param_1 + 0x20) + 8),puVar3,uVar23,local_90);
        if ((*(int *)(param_1 + 8) == 0) && (0 < (int)uVar8)) goto LAB_00062da8;
      }
      uVar8 = 0;
      goto LAB_00062eca;
    }
    local_9c = local_9c + 1;
    switch(uVar16) {
    case 0:
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar26 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar26)(*puVar5,"Internal error at %s:%d\n","xpath.c",0x2fd7);
      goto LAB_00062ab8;
    case 1:
      iVar4 = *(int *)(iVar21 + 4);
      if (iVar17 == 0) {
        switch(iVar4) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
        case 9:
        case 0xd:
        case 0x12:
        case 0x15:
          goto switchD_00062ad0_caseD_1;
        }
      }
      else if (iVar4 == iVar17) {
        if (iVar17 != 0x12) goto LAB_00062b84;
        if (local_ac != 0) goto LAB_00062b36;
        xmlXPathNodeSetAddNs(puVar3,*(undefined4 *)(iVar27 + 4),iVar21);
        if (local_a8 != 0) goto LAB_00062cb2;
        local_90 = uVar16;
      }
      else if (iVar17 == 3) {
        bVar28 = iVar4 == 4;
        goto LAB_00062b70;
      }
      goto switchD_00062a7e_default;
    case 2:
      if (*(int *)(iVar21 + 4) != 7) goto switchD_00062a7e_default;
      if (iVar19 != 0) {
        uVar6 = *(undefined4 *)(iVar21 + 8);
        iVar4 = iVar19;
LAB_00062bb4:
        iVar4 = xmlStrEqual(iVar4,uVar6);
        if (iVar4 == 0) goto switchD_00062a7e_default;
      }
      break;
    case 3:
      iVar4 = *(int *)(iVar21 + 4);
      if (iVar15 == 3) {
        bVar28 = iVar4 == 2;
LAB_00062b70:
        if (bVar28) break;
      }
      else if (iVar15 == 9) {
        if (iVar4 == 0x12) {
LAB_00062bd8:
          if (local_ac != 0) goto LAB_00062b36;
          xmlXPathNodeSetAddNs(puVar3,*(undefined4 *)(iVar27 + 4),iVar21);
          if (local_a8 != 0) goto LAB_00062cb2;
          local_90 = 1;
        }
      }
      else if (iVar4 == 1) {
        if (iVar18 != 0) {
          iVar4 = *(int *)(iVar21 + 0x24);
          goto LAB_00062c02;
        }
        break;
      }
      goto switchD_00062a7e_default;
    case 4:
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar22 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar22)(*puVar5,"Unimplemented block at %s:%d\n","xpath.c",0x301e);
      goto switchD_00062a7e_default;
    case 5:
      iVar4 = *(int *)(iVar21 + 4);
      if (iVar15 == 3) {
        if ((iVar4 != 2) || (iVar4 = xmlStrEqual(iVar19,*(undefined4 *)(iVar21 + 8)), iVar4 == 0))
        goto switchD_00062a7e_default;
        iVar4 = *(int *)(iVar21 + 0x24);
        if (iVar18 != 0) {
LAB_00062c02:
          if (iVar4 != 0) {
            uVar6 = *(undefined4 *)(iVar4 + 8);
            iVar4 = local_6c;
            goto LAB_00062bb4;
          }
          goto switchD_00062a7e_default;
        }
        if (iVar4 != 0) {
          iVar4 = *(int *)(iVar4 + 0xc);
          goto LAB_00062c9a;
        }
      }
      else {
        if (iVar15 == 9) {
          if ((((iVar4 == 0x12) && (*(int *)(iVar21 + 0xc) != 0)) && (iVar19 != 0)) &&
             (iVar4 = xmlStrEqual(*(int *)(iVar21 + 0xc),iVar19), iVar4 != 0)) goto LAB_00062bd8;
          goto switchD_00062a7e_default;
        }
        if ((iVar4 != 1) || (iVar4 = xmlStrEqual(iVar19,*(undefined4 *)(iVar21 + 8)), iVar4 == 0))
        goto switchD_00062a7e_default;
        iVar4 = *(int *)(iVar21 + 0x24);
        if (iVar18 != 0) goto LAB_00062c02;
LAB_00062c9a:
        if (iVar4 != 0) goto switchD_00062a7e_default;
      }
      break;
    default:
      goto switchD_00062a7e_default;
    }
switchD_00062ad0_caseD_1:
LAB_00062b84:
    if (local_ac == 0) {
      xmlXPathNodeSetAddUnique(puVar3,iVar21);
      if (local_a8 != 0) {
LAB_00062cb2:
        if (puVar7 == (uint *)0x0) {
          puVar25 = (uint *)0x0;
        }
        else {
          puVar3 = (uint *)(*local_a4)(puVar7,puVar3,0);
        }
        goto LAB_00062cc6;
      }
    }
    else {
      iVar10 = iVar10 + 1;
      if (iVar10 == iVar9) {
        xmlXPathNodeSetAddUnique(puVar3,iVar21);
        goto LAB_00062b9a;
      }
    }
    goto switchD_00062a7e_default;
  }
  local_9c = 0;
  puVar25 = puVar3;
  puVar3 = puVar7;
  goto LAB_00062cc6;
LAB_00062de4:
  if ((int)*puVar3 <= local_58) goto LAB_00062e64;
  iVar24 = *(int *)(puVar3[2] + local_58 * 4);
  if (iVar24 != 0) {
    piVar11[1] = iVar24;
    local_4c = local_4c + 1;
    piVar11[0x12] = local_4c;
    iVar14 = *(int *)(iVar24 + 4);
    piVar11[0x11] = uVar8;
    if ((iVar14 != 0x12) && (*(int *)(iVar24 + 0x20) != 0)) {
      *piVar11 = *(int *)(iVar24 + 0x20);
    }
    if (iVar10 == 0) {
      iVar10 = FUN_0005c2a4(piVar11);
    }
    else {
      xmlXPathNodeSetAddUnique(*(undefined4 *)(iVar10 + 4),iVar24);
    }
    valuePush(param_1,iVar10);
    iVar14 = FUN_00062588(param_1,iVar21 * 0x2c + iVar13,1);
    if ((*(int *)(param_1 + 8) != 0) || (iVar14 == -1)) {
      uVar6 = valuePop(param_1);
      FUN_0005c024(piVar11,uVar6);
      valuePop(param_1);
      FUN_0005b6dc(puVar3,local_90);
      goto LAB_00062e64;
    }
    if ((iVar14 != 0) && (local_54 = local_54 + 1, local_54 == iVar9)) {
      uVar8 = *(uint *)(iVar24 + 4);
      bVar28 = uVar8 == 0x12;
      if (bVar28) {
        uVar8 = puVar3[2];
        iVar14 = local_58 * 4;
      }
      if (bVar28) {
        *(undefined4 *)(uVar8 + iVar14) = 0;
      }
      FUN_0005b6dc(puVar3,local_90);
      *puVar3 = 1;
      *(int *)puVar3[2] = iVar24;
      uVar8 = local_68;
      goto LAB_00062ea0;
    }
    *(undefined4 *)(puVar3[2] + local_58 * 4) = 0;
    if (*(int *)(iVar24 + 4) == 0x12) {
      xmlXPathNodeSetFreeNs(iVar24);
    }
    if (iVar10 == *(int *)(param_1 + 0x10)) {
      valuePop(param_1);
      FUN_0005b6dc(*(undefined4 *)(iVar10 + 4),local_90);
    }
    else {
      iVar10 = 0;
    }
  }
  local_58 = local_58 + 1;
  goto LAB_00062de4;
LAB_00062e64:
  uVar8 = 0;
LAB_00062ea0:
  if (iVar10 != 0) {
    if (iVar10 == *(int *)(param_1 + 0x10)) {
      valuePop(param_1);
    }
    FUN_0005c024(piVar11,iVar10);
  }
  piVar11[1] = iVar4;
  *piVar11 = iVar12;
  piVar11[0x11] = -1;
  piVar11[0x12] = -1;
LAB_00062eca:
  if (*(int *)(param_1 + 8) != 0) {
    uVar16 = 0;
LAB_00062ab8:
    puVar3 = puVar7;
    local_9c = uVar16;
    goto LAB_00062cc6;
  }
  if (uVar8 == 0) {
    FUN_0005b6dc(puVar3,local_90);
    goto LAB_0006299e;
  }
  if ((int)*puVar3 < 1) goto LAB_0006299e;
  if (puVar7 == (uint *)0x0) {
    if (uVar8 == uVar23) {
      puVar25 = (uint *)0x0;
      goto LAB_00062d58;
    }
    bVar28 = true;
  }
  else {
    bVar28 = uVar8 != uVar23;
  }
LAB_00062ba4:
  puVar3 = (uint *)(*local_a4)(puVar7,puVar3,bVar28);
LAB_00062d58:
  puVar7 = puVar3;
  if (param_5 != 0) goto LAB_00062cc6;
  goto LAB_0006299e;
LAB_00062b36:
  iVar10 = iVar10 + 1;
  if (iVar10 == iVar9) goto code_r0x00062b3e;
  goto switchD_00062a7e_default;
code_r0x00062b3e:
  xmlXPathNodeSetAddNs(puVar3,*(undefined4 *)(iVar27 + 4),iVar21);
LAB_00062b9a:
  if (puVar7 == (uint *)0x0) {
    puVar25 = (uint *)0x0;
    goto LAB_00062d58;
  }
  bVar28 = false;
  goto LAB_00062ba4;
LAB_00062cc6:
  if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0x1c) != 0)) {
    iVar15 = *(int *)(param_1 + 0x10);
    *(int *)(iVar15 + 0x1c) = *(int *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar15 + 8) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_0005c024(iVar27,iVar1);
  if (puVar3 == (uint *)0x0) {
    if ((puVar25 != (uint *)0x0) && (*puVar25 == 0)) {
      puVar3 = puVar25;
      goto LAB_00062d10;
    }
    puVar3 = (uint *)xmlXPathNodeSetCreate(0);
  }
  if ((puVar25 != (uint *)0x0) && (puVar3 != puVar25)) {
    xmlXPathFreeNodeSet(puVar25);
  }
LAB_00062d10:
  uVar6 = FUN_0005c5f0(iVar27,puVar3);
  valuePush(param_1,uVar6);
  *(undefined4 *)(iVar27 + 4) = uVar2;
  return local_9c;
}
