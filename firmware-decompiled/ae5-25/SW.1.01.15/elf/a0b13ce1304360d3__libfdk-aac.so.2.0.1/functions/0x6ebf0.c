// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a9344、FUN_0006ca10、memcpy、FUN_0006d594、FUN_000731c4，操作全局量 LAB_0006ec28、LAB_0006ec6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ebf0
// 地址：0x6ebf0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006ebf0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined2 uVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int extraout_r1;
  int iVar9;
  int iVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined2 *puVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined2 *puVar23;
  undefined2 *puVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  undefined4 uVar29;
  int iVar30;
  undefined2 *puVar31;
  int iVar32;
  bool bVar33;
  undefined8 uVar34;
  undefined4 *local_8c8;
  void *local_8bc;
  undefined4 local_8b8;
  int local_8a8;
  int local_888 [141];
  int iStack_654;
  int local_650 [138];
  undefined1 auStack_428 [1028];

  if (0 < param_2[4]) {
    piVar11 = (int *)(param_2[3] + -4);
    iVar17 = 0;
    do {
      piVar11 = piVar11 + 1;
      iVar25 = iVar17 << 2;
      iVar17 = iVar17 + 1;
      if (*piVar11 == 0x40010000) goto LAB_0006ec28;
    } while (iVar17 != param_2[4]);
  }
  iVar25 = -4;
LAB_0006ec28:
  iVar17 = param_3[4];
  iVar25 = *(int *)(*param_2 + iVar25);
  iVar27 = *param_3;
  if (iVar17 < 1) {
    iVar18 = -4;
    local_8bc = *(void **)(iVar27 + -4);
    iVar27 = param_3[2];
    local_8b8 = *(undefined4 *)(param_3[1] + -4);
  }
  else {
    piVar3 = (int *)(param_3[3] + -4);
    iVar18 = 0;
    piVar11 = piVar3;
    do {
      piVar11 = piVar11 + 1;
      iVar32 = iVar18 * 4;
      iVar18 = iVar18 + 1;
      if (*piVar11 == -0x7fff0000) {
        local_8bc = *(void **)(iVar27 + iVar32);
        iVar27 = param_3[1];
        goto LAB_0006ec6a;
      }
    } while (iVar18 != iVar17);
    local_8bc = *(void **)(iVar27 + -4);
    iVar27 = param_3[1];
LAB_0006ec6a:
    iVar18 = 0;
    piVar11 = piVar3;
    do {
      piVar11 = piVar11 + 1;
      iVar32 = iVar18 << 2;
      iVar18 = iVar18 + 1;
      if (*piVar11 == -0x7fff0000) goto LAB_0006ec8a;
    } while (iVar18 != iVar17);
    iVar32 = -4;
LAB_0006ec8a:
    local_8b8 = *(undefined4 *)(iVar27 + iVar32);
    iVar32 = 0;
    iVar27 = param_3[2];
    do {
      piVar3 = piVar3 + 1;
      iVar18 = iVar32 << 2;
      iVar32 = iVar32 + 1;
      if (*piVar3 == -0x7fff0000) goto LAB_0006ecb0;
    } while (iVar32 != iVar17);
    iVar18 = -4;
  }
LAB_0006ecb0:
  if (param_1 == 0 || iVar25 == 0) {
    return 0x80;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x68);
  uVar19 = *(undefined4 *)(iVar27 + iVar18);
  uVar5 = (uint)*(byte *)(param_1 + 0x69);
  iVar27 = *param_4;
  piVar11 = (int *)(uint)*(byte *)(param_1 + 0x6a);
  iVar17 = 0;
  if (*(int *)(param_1 + 0x58) == 8) {
    iVar17 = (int)piVar11 >> 1;
  }
  if (uVar4 == 0) {
LAB_0006ed02:
    FUN_000a9344(iVar27,uVar4);
    if (extraout_r1 != 0) {
      return 0x800002;
    }
  }
  else {
    local_888[0] = **(int **)(param_1 + 0x21c);
    if (uVar4 != 1) {
      local_888[1] = (*(int **)(param_1 + 0x21c))[1];
      goto LAB_0006ed02;
    }
  }
  iVar18 = FUN_0006ca10(*(undefined4 *)(param_1 + 0x1e0),1);
  if (iVar18 == 0) {
    return 0x80;
  }
  if (*(int *)(param_1 + 0xa0) < 1) {
    *(uint *)(param_1 + 0xbc) = (uint)(*(int *)(param_1 + 0xb8) == 0);
    if (*(int *)(param_1 + 0x60) == 0) {
      *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
    }
    else {
      FUN_000a9344(*(int *)(param_1 + 0xb8) + 1);
      *(undefined4 *)(param_1 + 0xb8) = extraout_r1_00;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 1;
  }
  iVar32 = *param_4;
  if (iVar32 == 0) {
    return 0x800002;
  }
  piVar3 = (int *)(uint)*(byte *)(param_1 + 0x68);
  iVar12 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x4c);
  if (iVar32 <= iVar12) {
    iVar12 = iVar32;
  }
  if (iVar12 < 0) {
    return 0x800002;
  }
  uVar34 = FUN_000a9344(iVar12,piVar3);
  if ((int)((ulonglong)uVar34 >> 0x20) != 0) {
    return 0x800002;
  }
  if (*(int *)(param_1 + 0x70) * (int)piVar3 < iVar12) {
    return 0x800002;
  }
  iVar32 = iVar25 + *(int *)(param_1 + 0x88) * (int)piVar3 * 2;
  if (piVar3 != (int *)0x0) {
    iVar9 = param_4[2];
    puVar13 = (undefined4 *)(*(int *)(param_1 + 0x220) + -4);
    iVar6 = param_4[1];
    iVar20 = 0;
    do {
      iVar20 = iVar20 + 1;
      puVar13 = puVar13 + 1;
      *puVar13 = *(undefined4 *)(param_1 + 0x218);
    } while (iVar20 < (int)(uint)*(byte *)(param_1 + 0x68));
    param_4 = (int *)0x0;
    iVar20 = 0;
    do {
      iVar28 = (int)param_4 * 4;
      memcpy(*(void **)(*(int *)(param_1 + 500) + (int)param_4 * 4),
             *(void **)(*(int *)(param_1 + 0x1f8) + (int)param_4 * 4),*(int *)(param_1 + 0x90) << 1)
      ;
      if (iVar9 == 0) {
        memcpy((void *)(*(int *)(*(int *)(param_1 + 500) + (int)param_4 * 4) +
                       *(int *)(param_1 + 0x90) * 2),(void *)(iVar25 + iVar20),
               *(int *)(param_1 + 0x88) << 1);
        memcpy((void *)(*(int *)(*(int *)(param_1 + 500) + (int)param_4 * 4) +
                       (*(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x90)) * 2),
               (void *)(iVar32 + iVar20),((int)uVar34 - *(int *)(param_1 + 0x88)) * 2);
        iVar30 = *(int *)(param_1 + 0x90);
        iVar10 = *(int *)(*(int *)(param_1 + 500) + (int)param_4 * 4);
      }
      else {
        iVar14 = *(int *)(param_1 + 0x88);
        iVar30 = *(int *)(param_1 + 0x90);
        iVar10 = *(int *)(*(int *)(param_1 + 500) + (int)param_4 * 4);
        iVar21 = iVar30 + iVar14;
        if (0 < iVar14) {
          puVar31 = (undefined2 *)(iVar25 + (int)param_4 * 2);
          puVar23 = (undefined2 *)(iVar10 + iVar30 * 2);
          do {
            uVar1 = *puVar31;
            puVar31 = puVar31 + (int)piVar3;
            puVar15 = puVar23 + 1;
            *puVar23 = uVar1;
            puVar23 = puVar15;
          } while ((undefined2 *)(iVar10 + iVar21 * 2) != puVar15);
        }
        iVar14 = (int)uVar34 - iVar14;
        if (0 < iVar14) {
          puVar31 = (undefined2 *)(iVar32 + (int)param_4 * 2);
          puVar23 = (undefined2 *)(iVar10 + iVar21 * 2);
          do {
            uVar1 = *puVar31;
            puVar31 = puVar31 + (int)piVar3;
            puVar15 = puVar23 + 1;
            *puVar23 = uVar1;
            puVar23 = puVar15;
          } while ((undefined2 *)(iVar10 + (iVar14 + iVar21) * 2) != puVar15);
        }
      }
      param_4 = (int *)((int)param_4 + 1);
      iVar20 = iVar20 + iVar6 * 2;
      memcpy(*(void **)(*(int *)(param_1 + 0x1f8) + iVar28),
             (void *)(iVar10 + *(int *)(param_1 + 0x70) * 2),iVar30 << 1);
    } while (piVar3 != param_4);
  }
  if (*(char *)(param_1 + 0x54) != '\0') {
    if (*(char *)(param_1 + 0x54) == '\x01') {
      return 0x800002;
    }
    if (*(char *)(param_1 + 0x68) != '\x02') {
      return 0x800002;
    }
    pvVar2 = local_8bc;
    if (*(int *)(param_1 + 0x58) != 8) {
      pvVar2 = (void *)**(int **)(param_1 + 0x1fc);
    }
    if (pvVar2 == (void *)0x0) {
      return 0x80;
    }
    FUN_0006d594(*(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(param_1 + 500),pvVar2,
                 *(undefined4 *)(param_1 + 0x90));
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + iVar12;
  param_5[2] = iVar12;
  if (*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x4c)) {
    return 0x800002;
  }
  if ((*(int *)(param_1 + 0x58) != 8) || (cVar16 = *(char *)(param_1 + 0x5c), cVar16 == '\0')) {
    if (uVar4 != 0) goto LAB_0006ef8e;
    goto LAB_0006f5a8;
  }
  if (uVar4 == 0) {
LAB_0006f1d8:
    if (cVar16 == '\0') {
      if (uVar4 != 0) goto LAB_0006f092;
    }
    else if (uVar4 != 0) {
      iVar12 = *(int *)(param_1 + 0x80);
      iVar25 = 0;
      iVar32 = (int)piVar11 + iVar12;
      do {
        if (0 < iVar32 - iVar17) {
          param_4 = (int *)0x0;
          do {
            iVar32 = (int)param_4 * 4;
            iVar12 = (int)param_4 * 4;
            param_4 = (int *)((int)param_4 + 1);
            FUN_000731c4(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x200) + iVar25) + iVar32),
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x204) + iVar25) + iVar12),
                         *(undefined1 *)(param_1 + 0x6c));
            iVar12 = *(int *)(param_1 + 0x80);
            iVar32 = iVar12 + (int)piVar11;
          } while ((int)param_4 < iVar32 - iVar17);
        }
        iVar25 = iVar25 + 4;
      } while (uVar4 * 4 != iVar25);
      iVar32 = 0;
      do {
        iVar20 = ((int)piVar11 + iVar12) - iVar17;
        if ((int)piVar11 + iVar12 != iVar17 && -1 < iVar20) {
          param_4 = (int *)0x0;
          iVar25 = (int)piVar11 << 2;
        }
        if (0 < iVar20) {
          do {
            iVar12 = (int)param_4 * 4;
            param_4 = (int *)((int)param_4 + 1);
            puVar13 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x200) + iVar32) + iVar25);
            iVar25 = iVar25 + 4;
            FUN_000731c4(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x204) + iVar32) + iVar12),
                         *puVar13,*(undefined1 *)(param_1 + 0x6c));
            iVar12 = *(int *)(param_1 + 0x80);
          } while ((int)param_4 < (int)piVar11 + (iVar12 - iVar17));
        }
        iVar32 = iVar32 + 4;
      } while (uVar4 * 4 != iVar32);
      goto LAB_0006f092;
    }
LAB_0006f5a8:
    if ((*(char *)(param_1 + 0x5d) != '\x01') || (*(int *)(param_1 + 0xbc) != 1)) {
      iVar25 = *(int *)(param_1 + 200);
      *(undefined4 *)(param_1 + 200) = 0xffffffff;
      uVar22 = iVar25 - (int)piVar11;
      *(uint *)(param_1 + 0xc4) = uVar22 | (int)uVar22 >> 0x1f;
      goto LAB_0006f2c8;
    }
LAB_0006f594:
    iVar25 = -1;
    *(undefined4 *)(param_1 + 0xa4) = 3;
  }
  else {
    iVar25 = 0;
    do {
      if (piVar11 != (int *)0x0) {
        param_4 = (int *)0x0;
        do {
          iVar32 = (int)piVar11 + (*(int *)(param_1 + 0x80) - iVar17) + (int)param_4;
          param_4 = (int *)((int)param_4 + 1);
          FUN_000731cc(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x200) + iVar25 * 4) + iVar32 * 4),0,
                       *(undefined1 *)(param_1 + 0x6c));
        } while (piVar11 != param_4);
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < (int)uVar4);
LAB_0006ef8e:
    local_8c8 = (undefined4 *)(param_1 + 0x1cc);
    local_8a8 = 0;
    do {
      iVar25 = FUN_00072bc0(*(undefined4 *)(param_1 + 0x1e8));
      if (piVar11 != (int *)0x0) {
        piVar26 = (int *)0x0;
        iVar32 = local_8a8 * 4;
        piVar3 = (int *)(iVar25 + iVar32);
        do {
          iVar12 = *(int *)(*(int *)(param_1 + 500) + iVar32) +
                   (int)piVar26 * (uint)*(byte *)(param_1 + 0x6b) * 2;
          iVar25 = FUN_0006de24(*local_8c8,iVar12,iVar12);
          if (iVar25 != 0) {
            return iVar25;
          }
          FUN_000a72e4(*(undefined4 *)(*(int *)(param_1 + 0x1c8) + iVar32),local_888 + 2,local_650,
                       iVar12,1,auStack_428);
          iVar25 = *piVar3;
          param_4 = (int *)0x0;
          if (iVar25 == 0x7fffffff) {
            if (*(char *)(param_1 + 0x6c) != '\0') {
              piVar8 = local_888 + 1;
              piVar7 = &iStack_654;
              iVar25 = *(int *)(*(int *)(*(int *)(param_1 + 0x200) + iVar32) +
                               (*(int *)(param_1 + 0x7c) + (int)piVar26) * 4);
              param_4 = (int *)0x0;
              do {
                piVar8 = piVar8 + 1;
                *(int *)(iVar25 + (int)param_4 * 8) = *piVar8;
                piVar7 = piVar7 + 1;
                *(int *)(iVar25 + 4 + (int)param_4 * 8) = *piVar7;
                param_4 = (int *)((int)param_4 + 1);
              } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x6c));
            }
          }
          else if (*(char *)(param_1 + 0x6c) != '\0') {
            piVar8 = local_888 + 1;
            piVar7 = &iStack_654;
            iVar12 = *(int *)(*(int *)(*(int *)(param_1 + 0x200) + iVar32) +
                             (*(int *)(param_1 + 0x7c) + (int)piVar26) * 4);
            param_4 = (int *)0x0;
            while( true ) {
              piVar8 = piVar8 + 1;
              *(int *)(iVar12 + (int)param_4 * 8) =
                   (int)((ulonglong)((longlong)*piVar8 * (longlong)iVar25) >> 0x20) << 1;
              piVar7 = piVar7 + 1;
              *(int *)(iVar12 + 4 + (int)param_4 * 8) =
                   (int)((ulonglong)((longlong)*piVar7 * (longlong)*piVar3) >> 0x20) << 1;
              param_4 = (int *)((int)param_4 + 1);
              if ((int)(uint)*(byte *)(param_1 + 0x6c) <= (int)param_4) break;
              iVar25 = *piVar3;
            }
          }
          piVar26 = (int *)((int)piVar26 + 1);
        } while (piVar11 != piVar26);
      }
      local_8c8 = local_8c8 + 1;
      local_8a8 = local_8a8 + 1;
    } while (local_8a8 < (int)uVar4);
    if (*(int *)(param_1 + 0x58) == 8) {
      cVar16 = *(char *)(param_1 + 0x5c);
      goto LAB_0006f1d8;
    }
LAB_0006f092:
    iVar32 = *(int *)(param_1 + 0xc0);
    iVar25 = -1;
    iVar12 = 0;
    puVar13 = (undefined4 *)(param_1 + 0x1d4);
    piVar3 = local_888;
    do {
      iVar32 = FUN_00071e0c(*puVar13,piVar11,*(undefined1 *)(param_1 + 0x6c),
                            *(int *)(*(int *)(param_1 + 0x200) + iVar12 * 4) +
                            *(int *)(param_1 + 0x7c) * 4,*piVar3,*(undefined4 *)(param_1 + 200),
                            *(undefined4 *)(iVar32 + iVar12 * 4));
      if (iVar32 != 0) {
        return iVar32;
      }
      if (*(char *)(param_1 + 0x5d) == '\0') {
        iVar32 = *(int *)(param_1 + 0xc0);
        **(undefined4 **)(iVar32 + iVar12 * 4) = 0xffffffff;
      }
      else {
        iVar32 = *(int *)(param_1 + 0xc0);
        iVar20 = **(int **)(iVar32 + iVar12 * 4);
        if ((-1 < iVar20) && (iVar25 == -1 || iVar20 < iVar25)) {
          iVar25 = iVar20;
        }
      }
      iVar12 = iVar12 + 1;
      puVar13 = puVar13 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar12 < (int)uVar4);
    if ((*(char *)(param_1 + 0x5d) == '\x01') && ((iVar25 != -1 || (*(int *)(param_1 + 0xbc) == 1)))
       ) goto LAB_0006f594;
  }
  iVar32 = *(int *)(param_1 + 200);
  *(int *)(param_1 + 200) = iVar25;
  uVar22 = iVar32 - (int)piVar11;
  *(uint *)(param_1 + 0xc4) = uVar22 | (int)uVar22 >> 0x1f;
  if (uVar4 != 0) {
    iVar25 = FUN_00071d90(*(undefined4 *)(param_1 + 0x1d4),piVar11);
    if (iVar25 != 0) {
      return iVar25;
    }
    if ((uVar4 != 1) &&
       (iVar25 = FUN_00071d90(*(undefined4 *)(param_1 + 0x1d8),piVar11), iVar25 != 0)) {
      return iVar25;
    }
  }
LAB_0006f2c8:
  iVar25 = FUN_0006df9c(*(undefined4 *)(param_1 + 0x48),param_1 + 0xc4,piVar11,iVar18,
                        param_1 + 0x1c0,param_1 + 0xcc,*(undefined4 *)(param_1 + 0xa4));
  if (iVar25 != 0) {
    return iVar25;
  }
  if (0 < *(int *)(param_1 + 0xdc)) {
    iVar25 = 0;
    iVar32 = 0;
    do {
      if (*(int *)(param_1 + 0xd0 + iVar25 * 8) == 1) {
        iVar12 = FUN_0006c6d8(param_1 + 0xe0,0,iVar18,iVar25);
        if (iVar12 != 0) {
          return iVar12;
        }
      }
      else {
        iVar6 = *(int *)(param_1 + 0x78);
        iVar20 = iVar6 + -1;
        iVar12 = *(int *)(param_1 + (iVar32 + 0x70) * 4);
        if (iVar20 < 0) {
          iVar9 = iVar6;
        }
        else {
          piVar3 = (int *)(iVar12 + iVar6 * 4);
          do {
            piVar3 = piVar3 + -1;
            if (*piVar3 != 0) {
              iVar9 = iVar20 + 1;
              break;
            }
            bVar33 = iVar20 != 0;
            iVar20 = iVar20 + -1;
            iVar9 = 0;
          } while (bVar33);
        }
        if (iVar6 < 1) {
          iVar20 = 0;
        }
        else {
          piVar3 = (int *)(iVar12 + -4);
          iVar20 = 0;
          do {
            piVar3 = piVar3 + 1;
            if (*piVar3 != 0) break;
            iVar20 = iVar20 + 1;
          } while (iVar6 != iVar20);
        }
        uVar29 = *(undefined4 *)(param_1 + 0x208);
        if ((*(int *)(param_1 + 0x58) == 8) && (*(char *)(param_1 + 0x5c) != '\0')) {
          uVar29 = *(undefined4 *)(param_1 + 0x200);
        }
        iVar12 = FUN_00072cb0(*(undefined4 *)(param_1 + 0x1dc),iVar25,uVar4,iVar9,iVar20,
                              *(undefined1 *)(param_1 + 0x6c),iVar12,
                              *(undefined4 *)(param_1 + 0x200),uVar29,iVar18,
                              *(undefined4 *)(param_1 + 0xa4),local_888);
        if ((iVar12 != 0) || (iVar12 = FUN_0006c6d8(iVar18,iVar25,param_1 + 0xe0,0), iVar12 != 0)) {
          return iVar12;
        }
        iVar32 = iVar32 + 1;
      }
      iVar25 = iVar25 + 1;
      if (0 < *(int *)(param_1 + 0xa4)) {
        *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + -1;
      }
    } while (iVar25 < *(int *)(param_1 + 0xdc));
  }
  if (((*(int *)(param_1 + 0x58) != 8) || (*(char *)(param_1 + 0x5c) == '\0')) && (uVar4 != 0)) {
    iVar25 = 0;
    do {
      iVar32 = *(int *)(param_1 + 0x80);
      if (0 < (int)piVar11 + (iVar32 - iVar17)) {
        iVar20 = 0;
        iVar12 = (int)piVar11 << 2;
        do {
          iVar6 = *(int *)(*(int *)(param_1 + 0x200) + iVar25 * 4);
          iVar32 = iVar20 * 4;
          iVar20 = iVar20 + 1;
          puVar13 = (undefined4 *)(iVar6 + iVar12);
          iVar12 = iVar12 + 4;
          FUN_000731c4(*(undefined4 *)(iVar6 + iVar32),*puVar13,*(undefined1 *)(param_1 + 0x6c));
          iVar32 = *(int *)(param_1 + 0x80);
        } while (iVar20 < (int)piVar11 + (iVar32 - iVar17));
      }
      if (piVar11 != (int *)0x0) {
        piVar3 = (int *)0x0;
        while( true ) {
          iVar32 = (int)piVar11 + (iVar32 - iVar17) + (int)piVar3;
          piVar3 = (int *)((int)piVar3 + 1);
          FUN_000731cc(*(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x200) + iVar25 * 4) + iVar32 * 4),0,
                       *(undefined1 *)(param_1 + 0x6c));
          if (piVar11 == piVar3) break;
          iVar32 = *(int *)(param_1 + 0x80);
        }
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < (int)uVar4);
  }
  FUN_000a8b30(iVar18 + 0x61,0x34);
  if (*(int *)(param_1 + 0x58) == 8) {
    iVar17 = *(int *)(*param_3 + 4);
  }
  else {
    iVar17 = *(int *)(*(int *)(param_1 + 0x210) + *(int *)(param_1 + 0x9c) * 4);
  }
  if (iVar17 == 0) {
    return 0x80;
  }
  *(char *)(iVar18 + 4) = (char)*(undefined4 *)(param_1 + 0xbc);
  iVar17 = FUN_0006ca24(iVar17,0x4000,*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x9c) * 4,
                        *(undefined4 *)(param_1 + 0x1e0));
  if (iVar17 != 0) {
    return iVar17;
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    iVar17 = 0;
    do {
      if (param_3[4] <= iVar17) goto LAB_0006f4d8;
      iVar25 = iVar17 * 4;
      iVar17 = iVar17 + 1;
    } while (*(int *)(param_3[3] + iVar25) != -0x7ffc0000);
    iVar17 = 0;
    do {
      if (*(int *)(param_3[3] + iVar17 * 4) == -0x7ffc0000) goto LAB_0006f5f8;
      iVar17 = iVar17 + 1;
    } while (iVar17 < param_3[4]);
    iVar17 = -1;
LAB_0006f5f8:
    iVar32 = *(int *)(param_1 + 0x98);
    iVar18 = *(int *)(*(int *)(param_1 + 0x84) + iVar32 * 4);
    iVar25 = iVar18 + 7;
    if (iVar25 < 0) {
      iVar25 = iVar18 + 0xe;
    }
    iVar12 = FUN_000a8e38(*(undefined4 *)(param_3[1] + iVar17 * 4),
                          *(undefined4 *)(param_3[2] + iVar17 * 4));
    if (iVar12 < iVar25 >> 3) {
      *param_5 = 0;
      return 0x80000;
    }
    if (*(int *)(param_1 + 0x58) != 8) {
      memcpy(*(void **)(*param_3 + iVar17 * 4),*(void **)(*(int *)(param_1 + 0x210) + iVar32 * 4),
             iVar25 >> 3);
    }
    *param_5 = iVar18;
  }
  else {
LAB_0006f4d8:
    *param_5 = 0;
  }
  iVar25 = FUN_000a90b0(iVar27,uVar4);
  uVar29 = *(undefined4 *)(param_1 + 0x94);
  iVar27 = iVar25 * uVar5;
  FUN_000a9344(*(int *)(param_1 + 0x98) + 1,uVar29);
  *(undefined4 *)(param_1 + 0x98) = extraout_r1_01;
  FUN_000a9344(*(int *)(param_1 + 0x9c) + 1,uVar29);
  iVar17 = iVar27;
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar17 = 0;
  }
  *(undefined4 *)(param_1 + 0x9c) = extraout_r1_02;
  iVar18 = FUN_000a8e38(local_8b8,uVar19);
  if (iVar18 < iVar17) {
    return 0x800002;
  }
  iVar18 = *(int *)(param_1 + 0x58);
  param_5[1] = iVar17;
  if (iVar18 != 8) {
    for (iVar17 = 0; iVar17 < (int)uVar5; iVar17 = iVar17 + 1) {
      puVar23 = *(undefined2 **)(*(int *)(param_1 + 0x1fc) + iVar17 * 4);
      if (0 < iVar25) {
        puVar15 = (undefined2 *)
                  (*(int *)(param_1 + 0x20c) + (*(int *)(param_1 + 0x8c) * uVar5 + iVar17) * 2);
        puVar31 = puVar23;
        do {
          puVar24 = puVar31 + 1;
          *puVar15 = *puVar31;
          puVar15 = puVar15 + uVar5;
          puVar31 = puVar24;
        } while (puVar24 != puVar23 + iVar25);
      }
    }
    memcpy(local_8bc,*(void **)(param_1 + 0x20c),iVar27 * 2);
    memmove(*(void **)(param_1 + 0x20c),(void *)((int)*(void **)(param_1 + 0x20c) + iVar27 * 2),
            *(int *)(param_1 + 0x8c) * uVar5 * 2);
  }
  if ((*(char *)(param_1 + 0x54) == '\0') &&
     (iVar17 = FUN_00072ae8(*(undefined4 *)(param_1 + 0x1e8),local_8bc,iVar27), iVar17 != 0)) {
    return iVar17;
  }
  if (0 < *(int *)(param_1 + 0xa0)) {
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return 0;
}
