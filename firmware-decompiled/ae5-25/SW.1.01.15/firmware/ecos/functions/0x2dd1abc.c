// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd28d8、FUN_ram_02dcf792、FUN_ram_02dd0458、FUN_ram_02dcf7ee、FUN_ram_02dcf870，操作全局量 LAB_ram_02dd1ea2、LAB_ram_02dd20a0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02dd1abc
// 地址：0x2dd1abc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd1abc(int param_1,char *param_2)

{
  byte bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  char cVar21;
  int iVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  uint uVar26;
  char cVar27;
  undefined4 *puVar28;
  int unaff_gp;
  int local_50;
  int local_40;
  int local_3c;
  uint local_38 [2];

  piVar24 = (int *)(param_1 + 0x2d400);
  iVar22 = *piVar24;
  iVar11 = *(int *)(iVar22 + 0xa5340);
  uVar12 = (uint)*(byte *)(iVar22 + 0xa7c38);
  uVar13 = (uint)*(byte *)(param_1 + 0x2d2cf);
  if (param_2 == (char *)0x0) {
    return;
  }
  FUN_ram_02dd28d8();
  *(undefined4 *)(iVar11 + 0x132e0) = 0;
  *(uint *)(iVar11 + 0x132e4) = (uint)(*param_2 == '\x02');
  if (*(int *)(param_2 + 0x50) == 0) {
    if ((param_2[0x29] != '\0') && (*(int *)(param_2 + 0x5c) != 0)) {
      iVar25 = *piVar24;
      bVar7 = param_2[0x80];
      iVar8 = *(int *)(iVar25 + 0xa5340);
      local_38[0] = *(uint *)(iVar25 + 0x54);
      local_38[1] = *(undefined4 *)(iVar25 + 0x58);
      uVar5 = local_38[bVar7];
      *(undefined4 *)(iVar8 + 0x132e0) = 0;
      if (bVar7 == 0) {
        iVar18 = iVar25 + 0x1f0;
      }
      else {
        iVar18 = iVar25 + 0x718;
      }
      local_50 = 0;
      puVar23 = (uint *)(iVar18 + 4);
      while (local_50 < (int)uVar5) {
        local_50 = local_50 + 1;
        switch(puVar23[-1]) {
        case 1:
          iVar4 = *(int *)(param_1 + 0x2d400);
          iVar18 = *(int *)(param_2 + 0x20);
          if (*param_2 != '\0') {
            iVar18 = iVar18 * 2 + 1;
          }
          iVar18 = iVar18 + ~*puVar23;
          piVar24 = (int *)(iVar4 + 0xa7b98);
          for (uVar26 = 0; (uVar26 & 0xff) < (uint)*(byte *)(iVar4 + 0xa7c3a); uVar26 = uVar26 + 1)
          {
            if (*param_2 == '\0') {
              if (((*(uint *)*piVar24 & 0xffff00) == 0x300) &&
                 (*(int *)(((uint *)*piVar24)[8] + 0x14) == iVar18)) {
                FUN_ram_02dcf792();
                break;
              }
            }
            else {
              iVar19 = *piVar24;
              if ((((*(byte *)(iVar19 + 1) & 1) != 0) &&
                  (bVar7 = *(byte *)(iVar19 + 2) & 1, (*(byte *)(iVar19 + 2) & 1) == 0)) &&
                 (*(int *)(*(int *)(iVar19 + 0x24) + 0x14) == iVar18)) {
                piVar24 = (int *)(iVar4 + uVar26 * 4 + 0xa7b98);
                *(byte *)(*(int *)(iVar19 + 0x24) + 0x29) = bVar7;
                iVar18 = *piVar24;
                *(byte *)(iVar18 + 1) = *(byte *)(iVar18 + 1) >> 1 & 1;
                pcVar3 = (char *)*piVar24;
                if (*pcVar3 == '\x03') {
                  *(byte *)(*(int *)(pcVar3 + 0x20) + 0x29) = bVar7;
                }
                break;
              }
              if ((((*(byte *)(iVar19 + 1) >> 1 & 1) != 0) &&
                  (bVar17 = *(byte *)(iVar19 + 2) >> 1, bVar7 = bVar17 & 1, (bVar17 & 1) == 0)) &&
                 (*(int *)(*(int *)(iVar19 + 0x28) + 0x14) == iVar18)) {
                piVar24 = (int *)(iVar4 + uVar26 * 4 + 0xa7b98);
                *(byte *)(*(int *)(iVar19 + 0x28) + 0x29) = bVar7;
                iVar18 = *piVar24;
                *(byte *)(iVar18 + 1) = *(byte *)(iVar18 + 1) & 1;
                pcVar3 = (char *)*piVar24;
                if (*pcVar3 == '\x03') {
                  *(byte *)(*(int *)(pcVar3 + 0x20) + 0x29) = bVar7;
                }
                break;
              }
            }
            piVar24 = piVar24 + 1;
          }
          FUN_ram_02dd0458(param_1);
          break;
        case 2:
          iVar18 = *(int *)(param_1 + 0x2d400);
          uVar26 = puVar23[1];
          piVar24 = (int *)(iVar18 + 0xa7be8);
          bVar7 = *(byte *)(iVar18 + 0xa7c3b);
          for (uVar9 = 0; (uVar9 & 0xff) < (uint)bVar7; uVar9 = uVar9 + 1) {
            if (*param_2 != '\0') {
              iVar4 = *piVar24;
              if ((((*(byte *)(iVar4 + 1) & 1) == 0) || ((*(byte *)(iVar4 + 2) & 1) == 0)) ||
                 (*(uint *)(*(int *)(iVar4 + 0x24) + 0x18) != uVar26)) {
                if ((((*(byte *)(iVar4 + 1) >> 1 & 1) == 0) ||
                    ((*(byte *)(iVar4 + 2) >> 1 & 1) == 0)) ||
                   (*(uint *)(*(int *)(iVar4 + 0x28) + 0x18) != uVar26)) goto LAB_ram_02dd1ea2;
                *(undefined1 *)(*(int *)(iVar4 + 0x28) + 0x29) = 0;
                piVar24 = (int *)(iVar18 + uVar9 * 4 + 0xa7be8);
                *(undefined1 *)(*(int *)(*piVar24 + 0x28) + 0x28) = 0;
                *(byte *)(*piVar24 + 1) = *(byte *)(*piVar24 + 1) & 1;
                iVar18 = *piVar24;
                bVar7 = *(byte *)(iVar18 + 2);
              }
              else {
                piVar24 = (int *)(iVar18 + uVar9 * 4 + 0xa7be8);
                *(undefined1 *)(*(int *)(iVar4 + 0x24) + 0x29) = 0;
                *(undefined1 *)(*(int *)(*piVar24 + 0x24) + 0x28) = 0;
                *(byte *)(*piVar24 + 1) = *(byte *)(*piVar24 + 1) >> 1 & 1;
                iVar18 = *piVar24;
                bVar7 = *(byte *)(iVar18 + 2) >> 1;
              }
              *(byte *)(iVar18 + 2) = bVar7 & 1;
              if (*(char *)*piVar24 == '\x03') {
                *(undefined1 *)(*(int *)((char *)*piVar24 + 0x20) + 0x29) = 0;
                *(undefined1 *)(*(int *)(*piVar24 + 0x20) + 0x28) = 0;
              }
              break;
            }
            if (((*(uint *)*piVar24 & 0xffff00) == 0x30300) &&
               (*(uint *)(((uint *)*piVar24)[8] + 0x18) == uVar26)) {
              FUN_ram_02dcf7ee();
            }
LAB_ram_02dd1ea2:
            piVar24 = piVar24 + 1;
          }
          goto LAB_ram_02dd20a0;
        case 3:
          uVar26 = puVar23[2];
          iVar18 = *(int *)(param_2 + 0x20);
          if (*param_2 != '\0') {
            iVar18 = iVar18 * 2 + 1;
          }
          iVar18 = iVar18 + ~*puVar23;
          if (*param_2 == '\0') {
            FUN_ram_02dcf870(param_1,uVar26);
          }
          else {
            piVar24 = (int *)(*(int *)(param_1 + 0x2d400) + 0xa7b98);
            for (cVar21 = '\0'; cVar21 != *(char *)(*(int *)(param_1 + 0x2d400) + 0xa7c3a);
                cVar21 = cVar21 + '\x01') {
              iVar4 = *piVar24;
              piVar24 = piVar24 + 1;
              if (((*(byte *)(iVar4 + 1) & 1) != 0) &&
                 (*(int *)(*(int *)(iVar4 + 0x24) + 0x14) == iVar18)) {
                uVar16 = 1;
                goto LAB_ram_02dd1f26;
              }
              if (((*(byte *)(iVar4 + 1) >> 1 & 1) != 0) &&
                 (*(int *)(*(int *)(iVar4 + 0x28) + 0x14) == iVar18)) {
                uVar16 = 2;
                goto LAB_ram_02dd1f26;
              }
            }
            uVar16 = 0;
LAB_ram_02dd1f26:
            FUN_ram_02dcf8aa(param_1,uVar16,uVar26,0,0,iVar18);
          }
          cVar21 = *param_2;
          iVar4 = *(int *)(param_1 + 0x2d400);
          if (cVar21 == '\0') {
            piVar24 = (int *)(iVar4 + 0xa7b98);
            for (uVar9 = 0; (uVar9 & 0xff) < (uint)*(byte *)(iVar4 + 0xa7c3a); uVar9 = uVar9 + 1) {
              iVar19 = *piVar24;
              piVar24 = piVar24 + 1;
              if (((*(char *)(iVar19 + 1) == '\x03') &&
                  (iVar15 = *(int *)(iVar19 + 0x20), *(char *)(iVar15 + 0x28) == '\0')) &&
                 (*(int *)(iVar15 + 0x14) == iVar18)) {
                *(uint *)(iVar15 + 0x1c) = uVar26;
                iVar4 = iVar4 + uVar9 * 4;
                *(uint *)(iVar19 + 0x14) = uVar26;
                *(uint *)(iVar15 + 0x18) = uVar26;
                *(undefined1 *)(iVar15 + 0x28) = 1;
                iVar19 = *(int *)(iVar4 + 0xa7b98);
                iVar18 = *(int *)(iVar19 + 0x24);
                if ((iVar18 != 0) && (iVar19 = *(int *)(iVar19 + 0x28), iVar19 != 0)) {
                  *(uint *)(iVar19 + 0x1c) = uVar26;
                  *(uint *)(iVar18 + 0x1c) = uVar26;
                  *(uint *)(iVar18 + 0x18) = uVar26;
                  *(uint *)(iVar19 + 0x18) = uVar26;
                  *(undefined1 *)(iVar19 + 0x28) = 1;
                  *(undefined1 *)(iVar18 + 0x28) = 1;
                }
                *(undefined1 *)(*(int *)(iVar4 + 0xa7b98) + 2) = 3;
                break;
              }
            }
          }
          else {
            piVar24 = (int *)(iVar4 + 0xa7b98);
            for (uVar9 = 0; (uVar9 & 0xff) < (uint)*(byte *)(iVar4 + 0xa7c3a); uVar9 = uVar9 + 1) {
              iVar19 = *piVar24;
              piVar24 = piVar24 + 1;
              if ((((*(byte *)(iVar19 + 1) & 1) != 0) &&
                  (iVar15 = *(int *)(iVar19 + 0x24), *(char *)(iVar15 + 0x28) == '\0')) &&
                 (*(int *)(iVar15 + 0x14) == iVar18)) {
                piVar24 = (int *)(iVar4 + uVar9 * 4 + 0xa7b98);
                *(uint *)(iVar15 + 0x1c) = uVar26;
                *(uint *)(iVar19 + 0x14) = uVar26;
                *(uint *)(iVar15 + 0x18) = (uint)(cVar21 == '\x01') + uVar26 * 2;
                *(undefined1 *)(iVar15 + 0x28) = 1;
                *(byte *)(*piVar24 + 2) = *(byte *)(*piVar24 + 2) | 1;
                if (*(char *)(*piVar24 + 2) == '\x03') {
                  *(undefined1 *)(*(int *)(*piVar24 + 0x20) + 0x28) = 1;
LAB_ram_02dd207a:
                  iVar18 = *(int *)(*piVar24 + 0x20);
                  *(uint *)(iVar18 + 0x18) = uVar26;
                  *(uint *)(iVar18 + 0x1c) = uVar26;
                }
                break;
              }
              if ((((*(byte *)(iVar19 + 1) >> 1 & 1) != 0) &&
                  (iVar15 = *(int *)(iVar19 + 0x28), *(char *)(iVar15 + 0x28) == '\0')) &&
                 (*(int *)(iVar15 + 0x14) == iVar18)) {
                piVar24 = (int *)(iVar4 + uVar9 * 4 + 0xa7b98);
                *(uint *)(iVar15 + 0x1c) = uVar26;
                *(uint *)(iVar19 + 0x14) = uVar26;
                *(uint *)(iVar15 + 0x18) = (uint)(cVar21 != '\x01') + uVar26 * 2;
                *(undefined1 *)(iVar15 + 0x28) = 1;
                *(byte *)(*piVar24 + 2) = *(byte *)(*piVar24 + 2) | 2;
                if (*(char *)(*piVar24 + 2) == '\x03') {
                  *(undefined1 *)(*(int *)(*piVar24 + 0x20) + 0x28) = 1;
                  goto LAB_ram_02dd207a;
                }
                break;
              }
            }
          }
          FUN_ram_02dd0458(param_1);
          goto LAB_ram_02dd20a0;
        case 4:
          FUN_ram_02dcf96a(param_1,puVar23[3]);
LAB_ram_02dd20a0:
          FUN_ram_02dd04c0(param_1);
          break;
        case 5:
          puVar14 = (undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa7b98);
          cVar21 = *(char *)(*(int *)(param_1 + 0x2d400) + 0xa7c3a);
          for (cVar27 = '\0'; cVar27 != cVar21; cVar27 = cVar27 + '\x01') {
            uVar16 = *puVar14;
            puVar14 = puVar14 + 1;
            FUN_ram_02dcf792(uVar16);
          }
          FUN_ram_02dd0458(param_1);
          FUN_ram_02dcf96a(param_1,0);
          *(undefined4 *)(iVar8 + 0x132e0) = 1;
          break;
        case 6:
          uVar26 = puVar23[2];
          if (*param_2 == '\0') {
            FUN_ram_02dcf870(param_1,uVar26);
          }
          else {
            FUN_ram_02dcf8aa(param_1,*param_2,uVar26,1,*(undefined4 *)(param_2 + 0x14),0);
          }
          param_2[0x28] = '\x01';
          *(uint *)(param_2 + 0x1c) = uVar26;
        }
        puVar23 = puVar23 + 5;
      }
      if (*(int *)(iVar8 + 0x132e0) == 0) {
        uVar5 = (uint)*(byte *)(iVar25 + 0xa7c3a);
        uVar26 = (uint)*(byte *)(iVar25 + 0xa7c3b);
        if ((uint)*(byte *)(iVar25 + 0xa7c3c) < uVar5 + uVar26) {
          if ((uVar26 == 0) || (uVar5 != 0)) {
            for (uVar26 = 0; uVar26 < uVar5; uVar26 = uVar26 + 1 & 0xff) {
              uVar16 = *(undefined4 *)(iVar25 + 0xa7b48 + (uVar26 + 0x14) * 4);
              iVar8 = FUN_ram_02dcf5f4(uVar16);
              if (iVar8 != 0) {
                FUN_ram_02dcf792(uVar16);
                FUN_ram_02dd0458(param_1);
                break;
              }
            }
          }
          else {
            puVar14 = (undefined4 *)(iVar25 + 0xa7be8);
            uVar5 = 0;
            do {
              uVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              iVar25 = FUN_ram_02dcf650(uVar16);
              if (iVar25 != 0) {
                FUN_ram_02dcf7ee(uVar16);
                break;
              }
              uVar5 = uVar5 + 1 & 0xff;
            } while (uVar5 != uVar26);
          }
        }
      }
      else {
        cVar21 = *param_2;
        param_2[0x20] = '\0';
        param_2[0x21] = '\0';
        param_2[0x22] = '\0';
        param_2[0x23] = '\0';
        param_2[0x14] = '\0';
        param_2[0x15] = '\0';
        param_2[0x16] = '\0';
        param_2[0x17] = '\0';
        if (cVar21 == '\x01') {
          *(undefined4 *)(iVar8 + 0x48) = 0;
          param_2[0xc] = '\0';
          param_2[0xd] = '\0';
          param_2[0xe] = '\0';
          param_2[0xf] = '\0';
LAB_ram_02dd2162:
          param_2[4] = '\0';
          param_2[5] = '\0';
          param_2[6] = '\0';
          param_2[7] = '\0';
        }
        else if (cVar21 == '\0') {
          iVar18 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 4);
          iVar25 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 4);
          *(int *)(param_2 + 0x10) = iVar25;
          *(int *)(param_2 + 0xc) = iVar18;
          *(int *)(iVar8 + 0x4c) = iVar25;
          uVar5 = iVar25 * (uint)(iVar25 < iVar18) | iVar18 * (uint)(iVar18 <= iVar25);
          *(int *)(iVar8 + 0x48) = iVar18;
          *(uint *)(param_2 + 4) = uVar5;
          *(uint *)(iVar8 + 0x50) = uVar5;
        }
        else if (cVar21 == '\x02') {
          *(undefined4 *)(iVar8 + 0x4c) = 0;
          param_2[0x10] = '\0';
          param_2[0x11] = '\0';
          param_2[0x12] = '\0';
          param_2[0x13] = '\0';
          goto LAB_ram_02dd2162;
        }
        *(undefined4 *)(iVar8 + 0xa0) = *(undefined4 *)(param_2 + 4);
        FUN_ram_02dd1a50(param_1,0);
      }
    }
  }
  else {
    iVar25 = *piVar24;
    piVar24 = (int *)(iVar25 + 0xa7b48);
    bVar7 = *(byte *)(iVar25 + 0xa7c39);
    bVar17 = *(byte *)(iVar25 + 0xa7c3a);
    bVar1 = *(byte *)(iVar25 + 0xa7c3b);
    if (*(int *)(param_2 + 0x54) == 0) {
      FUN_ram_02dd1a50(param_1);
    }
    else {
      for (iVar8 = 0; iVar8 < (int)(uint)bVar7; iVar8 = iVar8 + 1) {
        *(undefined1 *)*piVar24 = 0;
        *(undefined1 *)(*piVar24 + 1) = 0;
        *(undefined1 *)(*piVar24 + 2) = 0;
        iVar18 = *piVar24;
        piVar24 = piVar24 + 1;
        *(undefined4 *)(iVar18 + 4) = 0;
        *(undefined4 *)(iVar18 + 0x18) = 0;
        *(undefined4 *)(iVar18 + 0x20) = 0;
        *(undefined4 *)(iVar18 + 0x24) = 0;
        *(undefined4 *)(iVar18 + 0x28) = 0;
      }
      puVar14 = (undefined4 *)(iVar25 + 0xa7b98);
      for (iVar8 = 0; iVar8 < (int)(uint)bVar17; iVar8 = iVar8 + 1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      puVar14 = (undefined4 *)(iVar25 + 0xa7be8);
      for (iVar8 = 0; iVar8 < (int)(uint)bVar1; iVar8 = iVar8 + 1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)(iVar25 + 0xa7c39) = 0;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa534c) = 0;
    FUN_ram_02dd0458(param_1);
    FUN_ram_02dd04c0(param_1);
    *(undefined4 *)(iVar25 + 0xa7c40) = 0x80000000;
    if (*(int *)(param_2 + 0x58) == 0) {
      *(undefined4 *)(iVar25 + 0xa7c44) = 0xffffffff;
      param_2[0x28] = '\0';
    }
    else {
      *(undefined4 *)(iVar25 + 0xa7c44) = 0;
      param_2[0x28] = '\x01';
      param_2[0x1c] = '\0';
      param_2[0x1d] = '\0';
      param_2[0x1e] = '\0';
      param_2[0x1f] = '\0';
    }
  }
  iVar25 = *(int *)(param_1 + 0x2d400);
  if (((*(uint *)(iVar25 + 0x18) & 1) == 0) && (*(int *)(iVar25 + 0xa534c) != 0)) {
    FUN_ram_02dd036c(param_1,*(int *)(iVar25 + 0xa534c),param_2);
    FUN_ram_02dd0458(param_1);
    FUN_ram_02dd04c0(param_1);
    *(undefined4 *)(*(int *)(param_1 + 0x2d400) + 0xa534c) = 0;
    goto LAB_ram_02dd281a;
  }
  if (((*(int *)(param_2 + 0x50) == 0) && (param_2[0x29] != '\0')) &&
     (*(int *)(param_2 + 0x5c) == 0)) {
    piVar24 = (int *)(iVar25 + 0xa7b48);
    if ((uint)*(byte *)(iVar25 + 0xa7c3a) ==
        (uint)*(byte *)(iVar25 + 0xa7c3c) - (uint)*(byte *)(iVar25 + 0xa7c3b)) {
      for (cVar21 = '\0'; cVar21 != *(char *)(iVar25 + 0xa7c39); cVar21 = cVar21 + '\x01') {
        iVar8 = *piVar24;
        piVar24 = piVar24 + 1;
        if ((*(char *)(iVar8 + 1) != '\0') && (*(char *)(iVar8 + 2) == '\0')) {
          FUN_ram_02dcf792();
          FUN_ram_02dd0458(param_1);
          break;
        }
      }
    }
    param_2[0x28] = '\0';
  }
  iVar8 = unaff_gp + 0x1b0b8;
  iVar18 = uVar13 * 0x468;
  iVar25 = iVar8 + iVar18;
  *(uint *)(iVar25 + 0xec) = *(uint *)(iVar25 + 0xec) & ~(1 << (*(uint *)(param_2 + 0x84) & 0x1f));
  *(uint *)(iVar25 + 0xf4) = *(uint *)(iVar25 + 0xf4) & ~(1 << (*(uint *)(param_2 + 0x88) & 0x1f));
  if (*(byte *)(iVar22 + 0xa7c39) == uVar12) {
    FUN_ram_02dcff08(param_1);
  }
  else if (*(byte *)(iVar22 + 0xa7c39) != 0) {
    do {
      FUN_ram_02dcf9b6(param_1,&local_40,&local_3c);
      do {
        if (*(int *)(param_2 + 4) <= local_40) goto LAB_ram_02dd23da;
      } while (local_3c == -1);
      if ((*(int *)(iVar22 + 0xa7c40) < local_40) || (*(int *)(iVar22 + 0xa7c40) == -0x80000000)) {
        FUN_ram_02dd2b74(param_1,*(undefined4 *)(iVar22 + 0xa7b48 + local_3c * 4));
      }
      iVar25 = local_3c;
      *(undefined4 *)(*(int *)(iVar22 + 0xa7b48 + local_3c * 4) + 0x18) = 1;
      *(int *)(iVar22 + 0xa7c40) = local_40;
      iVar4 = FUN_ram_02dcfebc();
      if (iVar4 == 0) {
        local_38[0] = 0xff;
        uVar5 = FUN_ram_02dcfd2e(param_1,iVar25,local_38);
        if (uVar5 != 0xff) {
          *(uint *)(iVar8 + iVar18 + 0xec) = 1 << (uVar5 & 0x1f) | *(uint *)(iVar8 + iVar18 + 0xec);
        }
        if (local_38[0] != 0xff) {
          *(uint *)(iVar8 + iVar18 + 0xf4) =
               1 << (local_38[0] & 0x1f) | *(uint *)(iVar8 + iVar18 + 0xf4);
        }
      }
    } while (*(char *)(iVar22 + 0xa7c39) != '\0');
  }
LAB_ram_02dd23da:
  do {
    if (*(byte *)(iVar22 + 0xa7c39) != uVar12) break;
    if ((param_2[0x29] == '\0') &&
       ((FUN_ram_02dcf9b6(param_1,&local_40,&local_3c), local_3c == -1 ||
        (*(int *)(param_2 + 4) < local_40)))) {
      iVar8 = iVar8 + uVar13 * 0x468;
      *(uint *)(iVar8 + 0xec) = 1 << (*(uint *)(param_2 + 0x84) & 0x1f) | *(uint *)(iVar8 + 0xec);
      *(uint *)(iVar8 + 0xf4) = 1 << (*(uint *)(param_2 + 0x88) & 0x1f) | *(uint *)(iVar8 + 0xf4);
      FUN_ram_02dd2bca(param_1,param_2);
      iVar11 = *(int *)(param_1 + 0x2d400);
      pbVar6 = (byte *)(iVar11 + 0xa5354);
      *(byte **)(iVar11 + 0xa5350) = pbVar6;
      if (pbVar6 == (byte *)0x0) {
        *(uint *)(iVar11 + 0x3c) = *(uint *)(iVar11 + 0x3c) | 0x1000000;
      }
      else {
        cVar21 = *param_2;
        if (cVar21 == '\x01') {
          *(char **)(iVar11 + 0xa5378) = param_2;
          bVar7 = *pbVar6 | 1;
          *pbVar6 = bVar7;
          if (param_2[0x29] != '\0') {
            *(byte *)(iVar11 + 0xa5355) = *(byte *)(iVar11 + 0xa5355) | 1;
            *(uint *)(iVar11 + 0xa5358) = *(uint *)(iVar11 + 0xa5358) | 1;
            if (param_2[0x28] != '\0') {
              bVar17 = *(byte *)(iVar11 + 0xa5356) | 1;
LAB_ram_02dd250c:
              *(byte *)(iVar11 + 0xa5356) = bVar17;
              *(undefined4 *)(iVar11 + 0xa5368) = *(undefined4 *)(param_2 + 0x1c);
            }
          }
LAB_ram_02dd2514:
          if (bVar7 != 3) {
            *(undefined4 *)(iVar11 + 0xa5370) = *(undefined4 *)(param_2 + 4);
          }
        }
        else if (cVar21 == '\0') {
          *(char **)(iVar11 + 0xa5374) = param_2;
          *pbVar6 = 3;
          if (param_2[0x29] != '\0') {
            *(undefined1 *)(iVar11 + 0xa5355) = 3;
            *(undefined4 *)(iVar11 + 0xa5358) = 3;
            if (param_2[0x28] != '\0') {
              *(undefined1 *)(iVar11 + 0xa5356) = 3;
              *(undefined4 *)(iVar11 + 0xa5368) = *(undefined4 *)(param_2 + 0x1c);
            }
          }
        }
        else if (cVar21 == '\x02') {
          *(char **)(iVar11 + 0xa537c) = param_2;
          bVar7 = *pbVar6 | 2;
          *pbVar6 = bVar7;
          if (param_2[0x29] != '\0') {
            *(byte *)(iVar11 + 0xa5355) = *(byte *)(iVar11 + 0xa5355) | 2;
            *(uint *)(iVar11 + 0xa5358) = *(uint *)(iVar11 + 0xa5358) | 2;
            if (param_2[0x28] != '\0') {
              bVar17 = *(byte *)(iVar11 + 0xa5356) | 2;
              goto LAB_ram_02dd250c;
            }
          }
          goto LAB_ram_02dd2514;
        }
        *(undefined4 *)(iVar11 + 0xa535c) = *(undefined4 *)(param_2 + 0x14);
        *(undefined4 *)(iVar11 + 0xa5360) = *(undefined4 *)(param_2 + 0x24);
        *(undefined4 *)(iVar11 + 0xa536c) = *(undefined4 *)(param_2 + 0x2c);
      }
      goto LAB_ram_02dd281a;
    }
    iVar25 = FUN_ram_02dcffa8(param_1);
  } while (1 < iVar25 + 1U);
  if (param_2[0x29] != '\0') {
    piVar24 = (int *)(iVar22 + 0xa7b48);
    bVar7 = *(byte *)(iVar22 + 0xa7c39);
    if (bVar7 == uVar12) {
      if ((*(char *)(iVar22 + 0xa7c3b) == '\0') || (*(char *)(iVar22 + 0xa7c3a) != '\0')) {
        FUN_ram_02dcf9b6(param_1,&local_40,&local_3c);
        FUN_ram_02dcf792(*(undefined4 *)(iVar22 + 0xa7b48 + local_3c * 4));
        FUN_ram_02dd0458(param_1);
        local_38[0] = 0xff;
        uVar12 = FUN_ram_02dcfd2e(param_1,local_3c,local_38);
        if (uVar12 != 0xff) {
          iVar25 = iVar8 + uVar13 * 0x468;
          *(uint *)(iVar25 + 0xec) = 1 << (uVar12 & 0x1f) | *(uint *)(iVar25 + 0xec);
        }
        if (local_38[0] != 0xff) {
          iVar8 = iVar8 + uVar13 * 0x468;
          *(uint *)(iVar8 + 0xf4) = 1 << (local_38[0] & 0x1f) | *(uint *)(iVar8 + 0xf4);
        }
      }
      else {
        iVar8 = iVar8 + uVar13 * 0x468;
        bVar2 = false;
        for (uVar12 = 0; (uVar12 & 0xff) < (uint)bVar7; uVar12 = uVar12 + 1) {
          iVar25 = *piVar24;
          piVar24 = piVar24 + 1;
          if ((*(char *)(iVar25 + 1) != '\0') && (*(char *)(iVar25 + 2) != '\0')) {
            FUN_ram_02dcf792();
            FUN_ram_02dd04c0(param_1);
            local_38[0] = 0xff;
            uVar13 = FUN_ram_02dcfd2e(param_1,uVar12,local_38);
            if (uVar13 != 0xff) {
              *(uint *)(iVar8 + 0xec) = 1 << (uVar13 & 0x1f) | *(uint *)(iVar8 + 0xec);
            }
            if (local_38[0] != 0xff) {
              *(uint *)(iVar8 + 0xf4) = 1 << (local_38[0] & 0x1f) | *(uint *)(iVar8 + 0xf4);
            }
            bVar2 = true;
          }
        }
        if (bVar2) goto LAB_ram_02dd275c;
      }
      piVar24 = (int *)(iVar22 + 0xa7b48);
      piVar20 = (int *)(param_1 + 0x2d400);
      *(undefined1 *)(iVar22 + 0xa7c39) = 0;
      iVar25 = 0;
      *(undefined4 *)(*piVar20 + 0xa534c) = 0;
      puVar28 = (undefined4 *)(iVar22 + 0xa7b98);
      *(undefined1 *)(iVar22 + 0xa7c3a) = 0;
      *(undefined1 *)(iVar22 + 0xa7c3b) = 0;
      puVar14 = (undefined4 *)(iVar22 + 0xa7be8);
      do {
        iVar8 = *piVar20;
        *piVar24 = iVar25 * 0x2c + 0xa8140 + iVar8;
        *(undefined1 *)(iVar25 * 0x2c + iVar8 + 0xa8140) = 0;
        iVar25 = iVar25 + 1;
        *(undefined1 *)(*piVar24 + 1) = 0;
        *(undefined1 *)(*piVar24 + 2) = 0;
        iVar8 = *piVar24;
        piVar24 = piVar24 + 1;
        *(undefined4 *)(iVar8 + 4) = 0;
        *(undefined4 *)(iVar8 + 0x18) = 0;
        *(undefined4 *)(iVar8 + 0x20) = 0;
        *(undefined4 *)(iVar8 + 0x24) = 0;
        *(undefined4 *)(iVar8 + 0x28) = 0;
        *puVar28 = 0;
        puVar28 = puVar28 + 1;
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      } while (iVar25 != 0x14);
      iVar25 = *piVar20;
      puVar14 = (undefined4 *)(iVar25 + 0x18c);
      puVar28 = (undefined4 *)(iVar25 + 0x1a4);
      do {
        iVar8 = 0;
        do {
          iVar18 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          *(undefined4 *)(iVar18 + 0xa7728 + iVar25) = 0;
        } while (iVar8 != 0x21);
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
        iVar25 = iVar25 + 0x84;
      } while (puVar14 != puVar28);
      *(undefined4 *)(iVar22 + 0xa7c40) = 0x80000000;
      *(undefined4 *)(iVar11 + 0x132e0) = 0;
      *(undefined1 *)(iVar11 + 0x13318) = 0;
    }
  }
LAB_ram_02dd275c:
  if ((param_2[0x29] == '\0') || (param_2[0x28] != '\0')) {
LAB_ram_02dd27a8:
    FUN_ram_02dd036c(param_1,*(undefined4 *)
                              (iVar22 + 0xa7b48 + (uint)*(byte *)(iVar22 + 0xa7c39) * 4),param_2);
    uVar16 = *(undefined4 *)(iVar22 + 0xa7b48 + (uint)*(byte *)(iVar22 + 0xa7c39) * 4);
    *(byte *)(iVar22 + 0xa7c39) = *(byte *)(iVar22 + 0xa7c39) + 1;
  }
  else {
    piVar24 = (int *)(iVar22 + 0xa7b98);
    uVar12 = 0;
    do {
      uVar13 = uVar12;
      if ((uint)*(byte *)(iVar22 + 0xa7c3a) <= (uVar13 & 0xff)) goto LAB_ram_02dd27a8;
      iVar11 = *piVar24;
      piVar24 = piVar24 + 1;
      uVar12 = uVar13 + 1;
    } while (*(int *)(iVar11 + 8) != *(int *)(param_2 + 0x20));
    FUN_ram_02dd036c(param_1,iVar11,param_2);
    uVar16 = *(undefined4 *)(iVar22 + 0xa7b48 + (uVar13 + 0x14) * 4);
  }
  iVar11 = *(int *)(param_1 + 0x2d400);
  uVar10 = 0;
  if (*param_2 != '\0') {
    uVar10 = uVar16;
  }
  *(undefined4 *)(iVar11 + 0xa534c) = uVar10;
  *(undefined4 *)(iVar11 + 0xa5350) = uVar10;
  bVar7 = *(byte *)(iVar22 + 0xa7c38);
  if ((bVar7 < *(byte *)(iVar22 + 0xa7c39)) && (bVar7 != 0)) {
    *(byte *)(iVar22 + 0xa7c39) = bVar7 - 1;
  }
  FUN_ram_02dd0458(param_1);
  FUN_ram_02dd04c0(param_1);
LAB_ram_02dd281a:
  FUN_ram_02dd067c(param_1,*(undefined4 *)(param_1 + 0x48));
  return;
}
