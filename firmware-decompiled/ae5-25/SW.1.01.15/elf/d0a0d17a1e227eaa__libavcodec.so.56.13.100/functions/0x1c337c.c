// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c3258、SBORROW4、FUN_001c2b48，操作全局量 DAT_00007a3c、LAB_001c3676，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c337c
// 地址：0x1c337c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c337c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,uint param_8,int *param_9)

{
  sbyte sVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  undefined1 uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  int local_c8;
  uint local_b8;
  uint local_b0;
  int local_ac;
  uint local_9c;
  int local_70;
  int iStack_6c;
  int local_68 [2];
  int local_60;
  char acStack_5f [59];

  if (param_6 == 3 && 2 < *(int *)(*(int *)(param_1 + 0xb8) + 0x654)) {
    iVar16 = 8;
    uVar17 = 0;
    param_2 = *(int *)(*(int *)(param_1 + 0x88) + 0x7a04);
    param_3 = *(int *)(*(int *)(param_1 + 0x88) + 0x7a08);
    local_ac = 8;
  }
  else {
    uVar17 = (uint)(param_7 == 1);
    local_ac = param_5;
    iVar16 = param_4;
  }
  FUN_001c3258(param_1,param_2,param_3,iVar16,local_ac);
  iVar15 = *(int *)(param_1 + 0x88);
  iVar4 = param_2 + iVar16;
  iVar5 = *(int *)(iVar15 + 0x7a34);
  iVar20 = local_ac + param_3;
  local_c8 = *(int *)(param_1 + 0x968);
  iVar6 = iVar4 + -1;
  local_b0 = *(uint *)(&DAT_00007a3c + iVar15);
  iVar26 = *(int *)(param_1 + 0xb4);
  iVar21 = iVar20 + -1;
  iVar7 = param_2 + -1;
  iVar22 = *(int *)(iVar15 + 0x7a40);
  iVar30 = *(int *)(iVar15 + 0x7a48);
  iVar8 = param_3 + -1;
  iVar9 = *(int *)(*(int *)(param_1 + 0xda0) + 0x14);
  iVar11 = *(int *)(*(int *)(param_1 + 0xda0) + 0x10);
  iVar12 = *(int *)(iVar26 + 0x3364);
  if (local_c8 == 1) {
    local_9c = *(uint *)(param_1 + 0xbc8);
  }
  else {
    local_9c = *(uint *)(param_1 + 0xbc8);
    if (*(uint *)(param_1 + 0xbcc) <= *(uint *)(param_1 + 0xbc8)) {
      local_9c = *(uint *)(param_1 + 0xbcc);
    }
  }
  if (uVar17 == 0) {
LAB_001c3676:
    uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0xb8) + 0x654);
    if ((iVar7 >> uVar13 == param_2 >> uVar13) && (iVar21 >> uVar13 == param_3 >> uVar13)) {
      local_b8 = 0;
      uVar18 = local_b8;
    }
    else {
      uVar18 = 0;
      if (*(int *)(iVar15 + 0x7a38) != 0) {
        piVar25 = (int *)((iVar12 * (iVar21 >> (*(uint *)(iVar26 + 0x331c) & 0xff)) +
                          (iVar7 >> (*(uint *)(iVar26 + 0x331c) & 0xff))) * 0xc + iVar11);
        if (*(char *)((int)piVar25 + 10) == '\0') {
          uVar18 = 0;
        }
        else {
          local_68[0] = *piVar25;
          local_68[1] = piVar25[1];
          local_60 = piVar25[2];
          if (param_8 == 0) goto LAB_001c3646;
          local_b8 = 1;
          uVar18 = local_b8;
        }
      }
    }
    local_b8 = uVar18;
    if (uVar17 != 0) {
      uVar13 = *(uint *)(iVar15 + 0x7a10);
      goto LAB_001c3476;
    }
    if (iVar6 >> uVar13 == param_2 >> uVar13) goto LAB_001c3774;
LAB_001c36e4:
    uVar18 = local_b8;
    if (local_b0 != 0) {
      uVar17 = *(uint *)(iVar26 + 0x331c);
      iVar15 = (iVar12 * (iVar8 >> (uVar17 & 0xff)) + (iVar6 >> (uVar17 & 0xff))) * 0xc;
      piVar25 = (int *)(iVar11 + iVar15);
      local_b0 = (uint)*(char *)((int)piVar25 + 10);
      if (local_b0 != 0) {
        if (local_b8 != 0) {
          iVar10 = (iVar12 * (iVar21 >> (uVar17 & 0xff)) + (iVar7 >> (uVar17 & 0xff))) * 0xc;
          iVar23 = iVar11 + iVar10;
          if (local_b0 == (int)*(char *)(iVar23 + 10)) {
            iVar15 = *(int *)(iVar11 + iVar15);
            iVar10 = *(int *)(iVar11 + iVar10);
            if (local_b0 == 3) {
              if (piVar25[1] == *(int *)(iVar23 + 4) &&
                  (*(char *)((int)piVar25 + 9) == *(char *)(iVar23 + 9) &&
                  ((char)piVar25[2] == *(char *)(iVar23 + 8) && iVar15 == iVar10))) {
LAB_001c3be6:
                local_b0 = local_b8;
                goto LAB_001c348a;
              }
            }
            else if (local_b0 == 1) {
              if ((char)piVar25[2] == *(char *)(iVar23 + 8) && iVar15 == iVar10) {
                local_b8 = 1;
                uVar18 = 1;
                goto LAB_001c348a;
              }
            }
            else if (piVar25[1] == *(int *)(iVar23 + 4) &&
                     (local_b0 == 2 && *(char *)((int)piVar25 + 9) == *(char *)(iVar23 + 9)))
            goto LAB_001c3be6;
          }
        }
        iVar15 = piVar25[1];
        iVar10 = piVar25[2];
        local_68[local_b8 * 3] = *piVar25;
        local_68[local_b8 * 3 + 1] = iVar15;
        local_68[local_b8 * 3 + 2] = iVar10;
        if (param_8 == local_b8) goto LAB_001c3646;
        local_b0 = 1;
        uVar18 = local_b8 + 1;
      }
    }
  }
  else {
    uVar13 = *(uint *)(iVar15 + 0x7a10);
    bVar33 = 1 < uVar13;
    bVar31 = uVar13 != 2;
    if (bVar31) {
      bVar33 = uVar13 != 6;
    }
    if (!bVar33 || (!bVar31 || uVar13 == 7)) {
      uVar17 = 0;
    }
    uVar18 = uVar17;
    if (bVar33 && (bVar31 && uVar13 != 7)) goto LAB_001c3676;
LAB_001c3476:
    uVar17 = uVar13 - 4;
    bVar33 = uVar13 != 1;
    if (bVar33) {
      uVar13 = uVar17;
    }
    bVar31 = uVar13 != 0;
    bVar32 = uVar17 != 1;
    if (!bVar31 || (!bVar33 || !bVar32)) {
      local_b8 = uVar18;
    }
    if (!bVar31 || (!bVar33 || !bVar32)) {
      uVar17 = 0;
    }
    if (!bVar31 || (!bVar33 || !bVar32)) {
      local_b0 = uVar17;
    }
    if (bVar31 && (bVar33 && bVar32)) {
      uVar13 = (uint)*(byte *)(*(int *)(param_1 + 0xb8) + 0x654);
      local_b8 = uVar18;
      if (iVar6 >> uVar13 == param_2 >> uVar13) {
LAB_001c3774:
        if (iVar8 >> uVar13 == param_3 >> uVar13) {
          local_b0 = 0;
          uVar18 = local_b8;
          goto LAB_001c348a;
        }
      }
      goto LAB_001c36e4;
    }
  }
LAB_001c348a:
  if (iVar30 != 0) {
    uVar17 = *(uint *)(iVar26 + 0x331c);
    iVar30 = iVar12 * (iVar8 >> (uVar17 & 0xff));
    iVar15 = ((iVar4 >> (uVar17 & 0xff)) + iVar30) * 0xc;
    piVar25 = (int *)(iVar11 + iVar15);
    cVar2 = *(char *)((int)piVar25 + 10);
    if ((cVar2 != '\0') && (iVar4 < *(int *)(iVar26 + 0x3340))) {
      uVar13 = *(uint *)(iVar26 + 0x3318);
      iVar29 = param_3 >> (uVar13 & 0xff);
      iVar24 = iVar8 >> (uVar13 & 0xff);
      iVar28 = param_2 >> (uVar13 & 0xff);
      iVar23 = iVar4 >> (uVar13 & 0xff);
      bVar31 = SBORROW4(iVar28,iVar23);
      iVar10 = iVar28 - iVar23;
      bVar33 = iVar28 == iVar23;
      if (iVar28 <= iVar23) {
        bVar31 = SBORROW4(iVar29,iVar24);
        iVar10 = iVar29 - iVar24;
        bVar33 = iVar29 == iVar24;
      }
      if (bVar33 || iVar10 < 0 != bVar31) {
        uVar13 = *(uint *)(iVar26 + 0x3310);
        uVar19 = *(uint *)(iVar26 + 0x336c);
        iVar10 = *(int *)(param_1 + 0xb8);
        if (*(int *)(*(int *)(iVar10 + 0x694) +
                    ((uVar19 + 2) * (param_3 >> (uVar13 & 0xff) & uVar19) +
                    (param_2 >> (uVar13 & 0xff) & uVar19)) * 4) <
            *(int *)(*(int *)(iVar10 + 0x694) +
                    ((uVar19 + 2) * (iVar8 >> (uVar13 & 0xff) & uVar19) +
                    (iVar4 >> (uVar13 & 0xff) & uVar19)) * 4)) goto LAB_001c34d0;
      }
      else {
        iVar10 = *(int *)(param_1 + 0xb8);
      }
      uVar13 = (uint)*(byte *)(iVar10 + 0x654);
      if ((iVar4 >> uVar13 != param_2 >> uVar13) || (iVar8 >> uVar13 != param_3 >> uVar13)) {
        if (local_b0 != 0) {
          iVar30 = (iVar30 + (iVar6 >> (uVar17 & 0xff))) * 0xc;
          iVar4 = iVar11 + iVar30;
          if (cVar2 == *(char *)(iVar4 + 10)) {
            iVar30 = *(int *)(iVar11 + iVar30);
            iVar15 = *(int *)(iVar11 + iVar15);
            if (cVar2 != '\x03') {
              if (cVar2 == '\x01') {
                if (iVar15 != iVar30 || (char)piVar25[2] != *(char *)(iVar4 + 8)) goto LAB_001c3a04;
              }
              else if (cVar2 != '\x02' ||
                       (piVar25[1] != *(int *)(iVar4 + 4) ||
                       *(char *)((int)piVar25 + 9) != *(char *)(iVar4 + 9))) goto LAB_001c3a04;
              goto LAB_001c34d0;
            }
            if (piVar25[1] == *(int *)(iVar4 + 4) &&
                (*(char *)((int)piVar25 + 9) == *(char *)(iVar4 + 9) &&
                ((char)piVar25[2] == *(char *)(iVar4 + 8) && iVar15 == iVar30))) goto LAB_001c34d0;
          }
        }
LAB_001c3a04:
        iVar4 = piVar25[1];
        iVar15 = piVar25[2];
        local_68[uVar18 * 3] = *piVar25;
        local_68[uVar18 * 3 + 1] = iVar4;
        local_68[uVar18 * 3 + 2] = iVar15;
        if (param_8 == uVar18) goto LAB_001c3646;
        uVar18 = uVar18 + 1;
      }
    }
  }
LAB_001c34d0:
  if (iVar5 != 0) {
    uVar17 = *(uint *)(iVar26 + 0x331c);
    iVar4 = iVar7 >> (uVar17 & 0xff);
    iVar5 = (iVar12 * (iVar20 >> (uVar17 & 0xff)) + iVar4) * 0xc;
    piVar25 = (int *)(iVar11 + iVar5);
    cVar2 = *(char *)((int)piVar25 + 10);
    if ((cVar2 != '\0') && (iVar20 < *(int *)(iVar26 + 0x3344))) {
      uVar13 = *(uint *)(iVar26 + 0x3318);
      iVar10 = param_3 >> (uVar13 & 0xff);
      iVar23 = iVar20 >> (uVar13 & 0xff);
      iVar29 = param_2 >> (uVar13 & 0xff);
      iVar30 = iVar7 >> (uVar13 & 0xff);
      bVar31 = SBORROW4(iVar29,iVar30);
      iVar15 = iVar29 - iVar30;
      bVar33 = iVar29 == iVar30;
      if (iVar29 <= iVar30) {
        bVar31 = SBORROW4(iVar10,iVar23);
        iVar15 = iVar10 - iVar23;
        bVar33 = iVar10 == iVar23;
      }
      if (bVar33 || iVar15 < 0 != bVar31) {
        uVar13 = *(uint *)(iVar26 + 0x3310);
        uVar19 = *(uint *)(iVar26 + 0x336c);
        iVar15 = *(int *)(param_1 + 0xb8);
        if (*(int *)(*(int *)(iVar15 + 0x694) +
                    ((uVar19 + 2) * (param_3 >> (uVar13 & 0xff) & uVar19) +
                    (param_2 >> (uVar13 & 0xff) & uVar19)) * 4) <
            *(int *)(*(int *)(iVar15 + 0x694) +
                    ((uVar19 + 2) * (iVar20 >> (uVar13 & 0xff) & uVar19) +
                    (iVar7 >> (uVar13 & 0xff) & uVar19)) * 4)) goto LAB_001c3516;
      }
      else {
        iVar15 = *(int *)(param_1 + 0xb8);
      }
      sVar1 = *(sbyte *)(iVar15 + 0x654);
      if ((iVar7 >> sVar1 != param_2 >> sVar1) || (iVar20 >> sVar1 != param_3 >> sVar1)) {
        if (local_b8 != 0) {
          iVar4 = (iVar12 * (iVar21 >> (uVar17 & 0xff)) + iVar4) * 0xc;
          iVar15 = iVar11 + iVar4;
          if (cVar2 == *(char *)(iVar15 + 10)) {
            iVar5 = *(int *)(iVar11 + iVar5);
            iVar4 = *(int *)(iVar11 + iVar4);
            if (cVar2 != '\x03') {
              if (cVar2 == '\x01') {
                if (iVar5 != iVar4 || (char)piVar25[2] != *(char *)(iVar15 + 8)) goto LAB_001c3b44;
              }
              else if (piVar25[1] != *(int *)(iVar15 + 4) ||
                       (cVar2 != '\x02' || *(char *)((int)piVar25 + 9) != *(char *)(iVar15 + 9)))
              goto LAB_001c3b44;
              goto LAB_001c3516;
            }
            if (piVar25[1] == *(int *)(iVar15 + 4) &&
                (*(char *)((int)piVar25 + 9) == *(char *)(iVar15 + 9) &&
                (iVar5 == iVar4 && (char)piVar25[2] == *(char *)(iVar15 + 8)))) goto LAB_001c3516;
          }
        }
LAB_001c3b44:
        iVar4 = piVar25[1];
        iVar5 = piVar25[2];
        local_68[uVar18 * 3] = *piVar25;
        local_68[uVar18 * 3 + 1] = iVar4;
        local_68[uVar18 * 3 + 2] = iVar5;
        if (param_8 == uVar18) goto LAB_001c3646;
        uVar18 = uVar18 + 1;
      }
    }
  }
LAB_001c3516:
  if (iVar22 != 0) {
    uVar17 = *(uint *)(iVar26 + 0x331c);
    iVar15 = iVar7 >> (uVar17 & 0xff);
    iVar5 = iVar12 * (iVar8 >> (uVar17 & 0xff));
    iVar4 = (iVar5 + iVar15) * 0xc;
    piVar25 = (int *)(iVar11 + iVar4);
    cVar2 = *(char *)((int)piVar25 + 10);
    if ((cVar2 != '\0') &&
       ((sVar1 = *(sbyte *)(*(int *)(param_1 + 0xb8) + 0x654), iVar7 >> sVar1 != param_2 >> sVar1 ||
        (iVar8 >> sVar1 != param_3 >> sVar1)))) {
      if (local_b8 != 0) {
        iVar8 = (iVar12 * (iVar21 >> (uVar17 & 0xff)) + iVar15) * 0xc;
        iVar7 = iVar11 + iVar8;
        if (cVar2 == *(char *)(iVar7 + 10)) {
          iVar8 = *(int *)(iVar11 + iVar8);
          if (cVar2 != '\x03') {
            if (cVar2 == '\x01') {
              if ((char)piVar25[2] != *(char *)(iVar7 + 8) || *(int *)(iVar11 + iVar4) != iVar8)
              goto LAB_001c358a;
            }
            else if (piVar25[1] != *(int *)(iVar7 + 4) ||
                     (*(char *)((int)piVar25 + 9) != *(char *)(iVar7 + 9) || cVar2 != '\x02'))
            goto LAB_001c358a;
            goto LAB_001c35c6;
          }
          if (piVar25[1] == *(int *)(iVar7 + 4) &&
              (*(char *)((int)piVar25 + 9) == *(char *)(iVar7 + 9) &&
              (*(int *)(iVar11 + iVar4) == iVar8 && (char)piVar25[2] == *(char *)(iVar7 + 8))))
          goto LAB_001c35c6;
        }
      }
LAB_001c358a:
      if (local_b0 != 0) {
        iVar5 = (iVar5 + (iVar6 >> (uVar17 & 0xff))) * 0xc;
        iVar6 = iVar11 + iVar5;
        if (cVar2 == *(char *)(iVar6 + 10)) {
          iVar5 = *(int *)(iVar11 + iVar5);
          if (cVar2 != '\x03') {
            if (cVar2 == '\x01') {
              if ((char)piVar25[2] != *(char *)(iVar6 + 8) || *(int *)(iVar11 + iVar4) != iVar5)
              goto LAB_001c35aa;
            }
            else if (cVar2 != '\x02' ||
                     (piVar25[1] != *(int *)(iVar6 + 4) ||
                     *(char *)((int)piVar25 + 9) != *(char *)(iVar6 + 9))) goto LAB_001c35aa;
            goto LAB_001c35c6;
          }
          if (piVar25[1] == *(int *)(iVar6 + 4) &&
              (*(char *)((int)piVar25 + 9) == *(char *)(iVar6 + 9) &&
              (*(int *)(iVar11 + iVar4) == iVar5 && (char)piVar25[2] == *(char *)(iVar6 + 8))))
          goto LAB_001c35c6;
        }
      }
LAB_001c35aa:
      if (uVar18 != 4) {
        iVar4 = piVar25[1];
        iVar5 = piVar25[2];
        local_68[uVar18 * 3] = *piVar25;
        local_68[uVar18 * 3 + 1] = iVar4;
        local_68[uVar18 * 3 + 2] = iVar5;
        if (param_8 == uVar18) goto LAB_001c3646;
        uVar18 = uVar18 + 1;
      }
    }
  }
LAB_001c35c6:
  uVar17 = *(uint *)(param_1 + 0xbf4);
  if (*(char *)(param_1 + 0xbc7) == '\0') {
LAB_001c37f0:
    if (local_c8 != 0 || uVar18 < 2) goto LAB_001c35ec;
    if (uVar17 <= uVar18) goto LAB_001c3646;
    uVar13 = 1;
    iVar16 = uVar18 * (uVar18 - 1);
    uVar19 = 0;
    pbVar14 = &DAT_00447866;
    while( true ) {
      if (((int)((uint)*(byte *)((int)local_68 + uVar19 * 0xc + 10) << 0x1f) < 0) &&
         ((*(byte *)((int)local_68 + uVar13 * 0xc + 10) & 2) != 0)) {
        iVar4 = local_68[uVar19 * 3 + 2];
        iVar6 = local_68[uVar19 * 3];
        cVar2 = *(char *)((int)local_68 + uVar13 * 0xc + 9);
        iVar5 = local_68[uVar13 * 3 + 1];
        if (iVar6 != iVar5 ||
            *(int *)(iVar9 + ((char)iVar4 + 0x10) * 4) != *(int *)(iVar9 + cVar2 * 4 + 0x104)) {
          *(undefined1 *)((int)local_68 + uVar18 * 0xc + 10) = 3;
          *(char *)(local_68 + uVar18 * 3 + 2) = (char)iVar4;
          *(char *)((int)local_68 + uVar18 * 0xc + 9) = cVar2;
          local_68[uVar18 * 3] = iVar6;
          local_68[uVar18 * 3 + 1] = iVar5;
          bVar33 = param_8 == uVar18;
          uVar18 = uVar18 + 1;
          if (bVar33) goto LAB_001c3646;
        }
      }
      if (uVar17 <= uVar18) goto LAB_001c3646;
      if (&DAT_00447866 + iVar16 * 2 == pbVar14 + 2) break;
      uVar19 = (uint)*pbVar14;
      uVar13 = (uint)pbVar14[1];
      pbVar14 = pbVar14 + 2;
    }
  }
  else {
    if (uVar18 < uVar17) {
      uVar13 = 0;
      local_70 = 0;
      iStack_6c = 0;
      uVar17 = FUN_001c2b48(param_1,param_2,param_3,iVar16,local_ac,0,&local_70,0);
      if (*(int *)(param_1 + 0x968) == 0) {
        uVar13 = FUN_001c2b48(param_1,param_2,param_3,iVar16,local_ac,0,&iStack_6c,1);
        uVar19 = uVar17 | uVar13;
      }
      else {
        uVar19 = uVar17;
      }
      if (uVar19 != 0) {
        *(char *)((int)local_68 + uVar18 * 0xc + 10) = (char)uVar17 + (char)(uVar13 << 1);
        *(undefined2 *)(local_68 + uVar18 * 3 + 2) = 0;
        local_68[uVar18 * 3] = local_70;
        local_68[uVar18 * 3 + 1] = iStack_6c;
        if (param_8 == uVar18) goto LAB_001c3646;
        uVar18 = uVar18 + 1;
      }
      local_c8 = *(int *)(param_1 + 0x968);
      uVar17 = *(uint *)(param_1 + 0xbf4);
      goto LAB_001c37f0;
    }
    if (local_c8 == 0 && 1 < uVar18) goto LAB_001c3646;
LAB_001c35ec:
    if (uVar17 <= uVar18) goto LAB_001c3646;
  }
  iVar16 = 0;
  uVar13 = uVar18;
  do {
    uVar19 = uVar13 + 1;
    if (local_c8 == 0) {
      uVar27 = 3;
    }
    else {
      uVar27 = 1;
    }
    if (iVar16 < (int)local_9c) {
      uVar3 = (undefined1)iVar16;
    }
    else {
      uVar3 = 0;
    }
    bVar33 = iVar16 != param_8 - uVar18;
    iVar16 = iVar16 + 1;
    *(undefined1 *)((int)local_68 + uVar13 * 0xc + 10) = uVar27;
    local_68[uVar13 * 3] = 0;
    local_68[uVar13 * 3 + 1] = 0;
    *(undefined1 *)(local_68 + uVar13 * 3 + 2) = uVar3;
    *(undefined1 *)((int)local_68 + uVar13 * 0xc + 9) = uVar3;
  } while ((bVar33) && (uVar13 = uVar19, uVar19 < uVar17));
LAB_001c3646:
  if ((*(char *)((int)local_68 + param_8 * 0xc + 10) == '\x03') && (param_4 + param_5 == 0xc)) {
    *(undefined1 *)((int)local_68 + param_8 * 0xc + 10) = 1;
  }
  iVar16 = local_68[param_8 * 3 + 1];
  iVar4 = local_68[param_8 * 3 + 2];
  *param_9 = local_68[param_8 * 3];
  param_9[1] = iVar16;
  param_9[2] = iVar4;
  return;
}
