// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000723b4、VectorShiftRight、FUN_0006ecf4、sqlite3_bind_int64、CARRY4，操作全局量 LAB_0007a892、LAB_0007a8be，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007a820
// 地址：0x7a820
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007a820(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  void *__src;
  size_t __n;
  size_t __n_00;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  size_t sVar17;
  int *piVar18;
  char *pcVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  int iVar23;
  undefined8 *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  undefined8 *puVar28;
  int iVar29;
  bool bVar30;
  int iVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  int iVar35;
  ulonglong uVar36;
  uint local_cc;
  int local_c8;
  undefined8 *local_c4;
  int *local_c0;
  uint uStack_bc;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_98;
  uint local_90;
  int iStack_8c;
  undefined4 local_84;
  undefined8 local_80;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;

  iVar35 = 0;
  uVar34 = 0;
  uVar36 = ZEXT48(&local_70);
  uVar33 = 1;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  iVar4 = FUN_000723b4();
  local_c8 = iVar4;
  if ((iVar4 != 0) || (local_70._4_4_ == 0)) goto LAB_0007a892;
  if (param_4 == 0xffffffff) {
    local_a8 = 0;
    local_a0 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
LAB_0007a8be:
    local_c4 = &local_80;
    iVar29 = param_4 + 1;
    lVar32 = VectorShiftRight(CONCAT44(iVar29,iVar29),0x20);
    lVar1 = ((longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + local_a0) * 0x400 + lVar32;
    uVar14 = (uint)lVar1;
    iVar11 = (int)((ulonglong)lVar1 >> 0x20);
    iVar27 = FUN_0006ecf4(param_1,8,local_c4,0,uVar34,iVar35,uVar33,uVar36);
    if (iVar27 == 0) {
      lVar2 = (longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + local_a0;
      uVar16 = (uint)lVar2;
      uVar25 = uVar16 * 0x400;
      local_c0 = (int *)lVar32;
      uStack_bc = (uint)((ulonglong)lVar32 >> 0x20);
      sqlite3_bind_int64((undefined4)local_80,1,(int)local_c0 + uVar25,
                         uStack_bc + ((int)((ulonglong)lVar2 >> 0x20) << 10 | uVar16 >> 0x16) +
                         (uint)CARRY4((uint)local_c0,uVar25));
      iVar27 = sqlite3_step((undefined4)local_80);
      if (iVar27 == 100) {
        local_98 = sqlite3_column_int((undefined4)local_80,0);
        iVar27 = sqlite3_reset((undefined4)local_80);
        if (iVar27 == 0) {
          if (0xf < local_98) {
            local_98 = FUN_0007a820(param_1,param_2,param_3,iVar29);
            goto LAB_0007abce;
          }
          if (((int)((local_a8._4_4_ - iVar11) - (uint)((uint)local_a8 < uVar14)) < 0 ==
               (SBORROW4(local_a8._4_4_,iVar11) !=
               SBORROW4(local_a8._4_4_ - iVar11,(uint)((uint)local_a8 < uVar14)))) ||
             (param_4 == 0xffffffff)) goto LAB_0007b198;
LAB_0007b174:
          local_74 = 3;
LAB_0007b182:
          iStack_8c = local_a8._4_4_;
          local_90 = (uint)local_a8;
          local_a8 = lVar1;
          goto LAB_0007a9ac;
        }
      }
      else {
        local_98 = sqlite3_reset((undefined4)local_80);
LAB_0007abce:
        iVar27 = local_98;
        if (param_4 == 0xffffffff ||
            (int)((local_a8._4_4_ - iVar11) - (uint)((uint)local_a8 < uVar14)) < 0 ==
            (SBORROW4(local_a8._4_4_,iVar11) !=
            SBORROW4(local_a8._4_4_ - iVar11,(uint)((uint)local_a8 < uVar14)))) {
          if (local_98 == 0) {
LAB_0007b198:
            local_74 = 1;
            goto LAB_0007b182;
          }
        }
        else if (local_98 == 0) goto LAB_0007b174;
      }
    }
LAB_0007a90a:
    local_98 = iVar27;
    local_c8 = local_98;
    goto LAB_0007a892;
  }
  local_c8 = FUN_0006ecf4(param_1,0xf,&local_80,0,uVar34,iVar35,uVar33,uVar36);
  if (local_c8 == 0) {
    local_a0 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
    iVar27 = (int)(local_a0 >> 0x20);
    lVar1 = ((longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 +
            ((longlong)iVar27 << 0x20 | local_a0 & 0xffffffff)) * 0x400;
    sqlite3_bind_int64((undefined4)local_80,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
    lVar1 = (longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 +
            ((longlong)iVar27 << 0x20 | local_a0 & 0xffffffff);
    uVar25 = (uint)lVar1;
    uVar14 = uVar25 * 0x400;
    sqlite3_bind_int64((undefined4)local_80,2,uVar14 + 0x3ff,
                       ((int)((ulonglong)lVar1 >> 0x20) << 10 | uVar25 >> 0x16) +
                       (uint)(0xfffffc00 < uVar14));
    iVar27 = sqlite3_step((undefined4)local_80);
    if (iVar27 == 100) {
      local_a8 = sqlite3_column_int64((undefined4)local_80,0);
    }
    else {
      local_a8 = 0;
    }
    iVar27 = sqlite3_reset((undefined4)local_80);
    if (iVar27 != 0) goto LAB_0007a90a;
    if (param_4 != 0xfffffffe) goto LAB_0007a8be;
    if ((local_70._4_4_ == 1) && (*(int *)(*(int *)local_70 + 0x38) == 0)) {
      local_c8 = 0x65;
      goto LAB_0007a892;
    }
    local_74 = 3;
    local_90 = (uint)local_a8;
    iStack_8c = local_a8._4_4_;
    local_98 = 0;
LAB_0007a9ac:
    local_80 = 0;
    local_c4 = &local_80;
    uStack_68 = CONCAT44(local_c4,(undefined4)uStack_68);
    local_c8 = FUN_000675f0(param_1,&local_70,0);
    if (local_c8 == 0) {
      iVar27 = 0;
      iVar29 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar11 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      iVar31 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar6 = (int *)0x0;
      while (local_c8 = FUN_00066de4(param_1,&local_70), local_c8 == 100) {
        __src = (void *)local_48;
        __n_00 = local_40._4_4_;
        __n = local_48._4_4_;
        pvVar5 = (void *)local_40;
        if (piVar6 == (int *)0x0) {
          piVar6 = (int *)sqlite3_malloc(0x40);
          if (piVar6 == (int *)0x0) {
            local_c8 = 7;
            goto LAB_0007a892;
          }
          *piVar6 = iVar27;
          piVar6[1] = iVar29;
          piVar6[2] = iVar11;
          piVar6[3] = iVar31;
          piVar6[4] = iVar27;
          piVar6[5] = iVar29;
          piVar6[6] = iVar11;
          piVar6[7] = iVar31;
          piVar6[8] = iVar27;
          piVar6[9] = iVar29;
          piVar6[10] = iVar11;
          piVar6[0xb] = iVar31;
          piVar6[0xc] = iVar27;
          piVar6[0xd] = iVar29;
          piVar6[0xe] = iVar11;
          piVar6[0xf] = iVar31;
          iVar23 = sqlite3_malloc(*(undefined4 *)(param_1 + 0xe0));
          piVar6[0xc] = iVar23;
          if (iVar23 != 0) {
            piVar6[10] = *(int *)(param_1 + 0xe0);
            local_c8 = FUN_0006ecf4(param_1,10,&local_84,0);
            if (local_c8 == 0) {
              iVar23 = sqlite3_step(local_84);
              if (iVar23 == 100) {
                uVar33 = sqlite3_column_int64(local_84,0);
                iVar23 = (int)((ulonglong)uVar33 >> 0x20);
                piVar6[4] = (int)uVar33;
                piVar6[2] = (int)uVar33;
                piVar6[5] = iVar23;
                piVar6[3] = iVar23;
              }
              local_c8 = sqlite3_reset(local_84);
              if (local_c8 == 0) goto LAB_0007a9f4;
            }
            goto LAB_0007ac7a;
          }
          iVar35 = 0;
LAB_0007ae32:
          local_c8 = 7;
          goto LAB_0007ac80;
        }
LAB_0007a9f4:
        iVar23 = piVar6[0xb];
        if (piVar6[7] < 1) {
          uVar25 = 0;
          iVar7 = 1;
          uVar14 = __n;
        }
        else {
          pcVar19 = (char *)(piVar6[6] + -1);
          uVar25 = 0;
          pcVar15 = (char *)((int)__src + -1);
          do {
            pcVar19 = pcVar19 + 1;
            pcVar15 = pcVar15 + 1;
            if (*pcVar19 != *pcVar15) break;
            uVar25 = uVar25 + 1;
          } while (piVar6[7] != uVar25);
          uVar14 = __n - uVar25;
          uVar20 = (int)uVar25 >> 0x1f;
          iVar7 = 0;
          uVar16 = uVar25;
          do {
            iVar7 = iVar7 + 1;
            uVar16 = uVar16 >> 7 | uVar20 << 0x19;
            uVar20 = uVar20 >> 7;
          } while (uVar16 != 0 || uVar20 != 0);
        }
        iVar26 = 0;
        uVar20 = (int)uVar14 >> 0x1f;
        uVar16 = uVar14;
        do {
          iVar26 = iVar26 + 1;
          uVar16 = uVar16 >> 7 | uVar20 << 0x19;
          uVar20 = uVar20 >> 7;
        } while (uVar16 != 0 || uVar20 != 0);
        uVar16 = (int)__n_00 >> 0x1f;
        uVar33 = VectorShiftRight(CONCAT44(__n_00,__n_00),0x20);
        iVar8 = 0;
        sVar17 = __n_00;
        do {
          iVar8 = iVar8 + 1;
          sVar17 = sVar17 >> 7 | uVar16 << 0x19;
          uVar16 = uVar16 >> 7;
        } while (sVar17 != 0 || uVar16 != 0);
        uVar16 = iVar26 + iVar7 + uVar14 + iVar8 + __n_00;
        local_c0 = (int *)uVar33;
        uStack_bc = (uint)((ulonglong)uVar33 >> 0x20);
        if ((0 < iVar23) && (*(int *)(param_1 + 0xe0) < (int)(iVar23 + uVar16))) {
          uVar14 = piVar6[4];
          piVar6[4] = uVar14 + 1;
          piVar6[5] = piVar6[5] + (uint)(0xfffffffe < uVar14);
          iVar7 = piVar6[0xc];
          local_c8 = FUN_00072ac0(param_1);
          if (local_c8 != 0) goto LAB_0007ac7a;
          *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          iVar35 = iVar23;
          local_c8 = FUN_0002b660(param_1,piVar6,__src,uVar25 + 1,iVar7);
          if (local_c8 != 0) goto LAB_0007ac7a;
          uVar14 = (int)__n >> 0x1f;
          piVar6[7] = 0;
          iVar23 = 0;
          sVar17 = __n;
          do {
            iVar7 = iVar23;
            sVar17 = sVar17 >> 7 | uVar14 << 0x19;
            uVar14 = uVar14 >> 7;
            iVar23 = iVar7 + 1;
          } while (sVar17 != 0 || uVar14 != 0);
          iVar23 = 0;
          piVar18 = local_c0;
          uVar14 = uStack_bc;
          do {
            iVar23 = iVar23 + 1;
            piVar18 = (int *)((uint)piVar18 >> 7 | uVar14 << 0x19);
            uVar14 = uVar14 >> 7;
          } while (piVar18 != (int *)0x0 || uVar14 != 0);
          uVar16 = iVar23 + iVar7 + 2 + __n + __n_00;
          uVar25 = 0;
          iVar23 = 0;
          uVar14 = __n;
        }
        uVar20 = piVar6[0xe];
        piVar6[0xe] = uVar20 + uVar16;
        piVar6[0xf] = piVar6[0xf] + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar20,uVar16);
        if (piVar6[10] < (int)uVar16) {
          iVar7 = sqlite3_realloc(piVar6[0xc],uVar16);
          if (iVar7 != 0) {
            piVar6[0xc] = iVar7;
            piVar6[10] = uVar16;
            goto LAB_0007aaac;
          }
LAB_0007ae2a:
          iVar35 = piVar6[0xc];
          goto LAB_0007ae32;
        }
        iVar7 = piVar6[0xc];
LAB_0007aaac:
        uVar20 = (int)uVar25 >> 0x1f;
        pbVar9 = (byte *)(iVar7 + iVar23);
        uVar16 = uVar25;
        do {
          pbVar10 = pbVar9;
          bVar3 = (byte)uVar16;
          uVar16 = uVar16 >> 7 | uVar20 << 0x19;
          uVar20 = uVar20 >> 7;
          pbVar9 = pbVar10 + 1;
          *pbVar10 = bVar3 | 0x80;
        } while (uVar16 != 0 || uVar20 != 0);
        iVar23 = iVar23 - (iVar7 + iVar23);
        *pbVar10 = bVar3 & 0x7f;
        iVar7 = piVar6[0xc];
        uVar16 = (int)uVar14 >> 0x1f;
        pbVar10 = pbVar9 + iVar7 + iVar23;
        sVar17 = uVar14;
        do {
          pbVar22 = pbVar10;
          bVar3 = (byte)sVar17;
          sVar17 = sVar17 >> 7 | uVar16 << 0x19;
          uVar16 = uVar16 >> 7;
          pbVar10 = pbVar22 + 1;
          *pbVar22 = bVar3 | 0x80;
        } while (sVar17 != 0 || uVar16 != 0);
        iVar23 = iVar23 - (int)(pbVar9 + iVar7 + iVar23);
        *pbVar22 = bVar3 & 0x7f;
        iVar7 = uVar14 + iVar23;
        memcpy(pbVar9 + (int)(pbVar10 + piVar6[0xc] + iVar23),(void *)((int)__src + uVar25),uVar14);
        iVar23 = piVar6[0xc];
        pbVar22 = pbVar9 + (int)(pbVar10 + iVar23 + iVar7);
        do {
          pbVar21 = pbVar22;
          bVar3 = (byte)local_c0;
          local_c0 = (int *)((uint)local_c0 >> 7 | uStack_bc << 0x19);
          uStack_bc = uStack_bc >> 7;
          pbVar22 = pbVar21 + 1;
          *pbVar21 = bVar3 | 0x80;
        } while (local_c0 != (int *)0x0 || uStack_bc != 0);
        *pbVar21 = bVar3 & 0x7f;
        iVar7 = iVar7 - (int)(pbVar9 + (int)(pbVar10 + iVar23 + iVar7));
        memcpy(pbVar9 + (int)(pbVar10 + (int)(pbVar22 + piVar6[0xc] + iVar7)),pvVar5,__n_00);
        piVar6[0xb] = (int)(pbVar9 + (int)(pbVar10 + (int)(pbVar22 + __n_00 + iVar7)));
        if (piVar6[8] < (int)__n) {
          pvVar5 = (void *)sqlite3_realloc(piVar6[9],__n << 1);
          if (pvVar5 == (void *)0x0) goto LAB_0007ae2a;
          piVar6[8] = __n << 1;
          piVar6[9] = (int)pvVar5;
          piVar6[6] = (int)pvVar5;
        }
        else {
          pvVar5 = (void *)piVar6[6];
        }
        memcpy(pvVar5,__src,__n);
        piVar6[7] = __n;
      }
      if (local_c8 != 0) goto LAB_0007ae5e;
      if (param_4 == 0xffffffff) {
LAB_0007adda:
        local_c8 = iVar4;
        if (piVar6 == (int *)0x0) goto LAB_0007a892;
        if (*piVar6 == 0) {
          local_c8 = FUN_00072b4c(param_1,local_98,(uint)local_a8,local_a8._4_4_,local_98,iVar35,0,0
                                  ,0,piVar6[0xe],piVar6[0xf],piVar6[0xc],piVar6[0xb]);
        }
        else {
          uVar14 = piVar6[4];
          iVar4 = piVar6[5];
          iVar35 = piVar6[0xb];
          piVar6[4] = uVar14 + 1;
          piVar6[5] = iVar4 + (uint)(0xfffffffe < uVar14);
          local_c8 = FUN_00072ac0(param_1,piVar6[0xc],uVar14,iVar4,piVar6[0xc],iVar35);
          if (local_c8 != 0) {
LAB_0007ae1a:
            iVar35 = piVar6[0xc];
            *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
            goto LAB_0007ac80;
          }
          local_cc = piVar6[2];
          local_c4 = (undefined8 *)piVar6[3];
          local_c0 = (int *)*piVar6;
          local_a0._4_4_ = (undefined8 *)piVar6[5];
          local_a0._0_4_ = piVar6[4];
          if (*local_c0 == 0) {
            cVar13 = '\x01';
          }
          else {
            cVar13 = '\x01';
            uVar25 = local_cc;
            puVar24 = local_c4;
            local_cc = (uint)local_a0;
            local_c4 = local_a0._4_4_;
            while( true ) {
              iVar27 = local_c0[2];
              if (iVar27 == 0) {
                local_a0._0_4_ = local_cc;
                local_a0._4_4_ = local_c4;
              }
              else {
                uVar16 = local_cc;
                puVar28 = local_c4;
                do {
                  iVar35 = 0;
                  uVar20 = uVar25;
                  uVar12 = (uint)puVar24;
                  do {
                    iVar35 = iVar35 + 1;
                    uVar20 = uVar20 >> 7 | uVar12 << 0x19;
                    uVar12 = uVar12 >> 7;
                  } while (uVar20 != 0 || uVar12 != 0);
                  iVar29 = -iVar35 + 10;
                  *(char *)(*(int *)(iVar27 + 0x24) + iVar29) = cVar13;
                  pbVar9 = (byte *)(*(int *)(iVar27 + 0x24) + -iVar35 + 0xb);
                  uVar20 = uVar25;
                  uVar12 = (uint)puVar24;
                  do {
                    pbVar10 = pbVar9;
                    bVar3 = (byte)uVar20;
                    uVar20 = uVar20 >> 7 | uVar12 << 0x19;
                    uVar12 = uVar12 >> 7;
                    *pbVar10 = bVar3 | 0x80;
                    pbVar9 = pbVar10 + 1;
                  } while (uVar20 != 0 || uVar12 != 0);
                  *pbVar10 = bVar3 & 0x7f;
                  local_a0._0_4_ = uVar16 + 1;
                  iVar35 = *(int *)(iVar27 + 0x20) - iVar29;
                  local_a0._4_4_ = (undefined8 *)((int)puVar28 + (uint)(0xfffffffe < uVar16));
                  iVar29 = *(int *)(iVar27 + 0x24) + iVar29;
                  local_c8 = FUN_00072ac0(param_1,iVar29,uVar16,puVar28,iVar29,iVar35);
                  piVar18 = (int *)(iVar27 + 0xc);
                  iVar27 = *(int *)(iVar27 + 4);
                  uVar16 = *piVar18 + 1;
                  bVar30 = CARRY4(uVar25,uVar16);
                  uVar25 = uVar25 + uVar16;
                  puVar24 = (undefined8 *)((int)puVar24 + ((int)uVar16 >> 0x1f) + (uint)bVar30);
                  uVar16 = (uint)local_a0;
                  puVar28 = local_a0._4_4_;
                } while (iVar27 != 0 && local_c8 == 0);
                if (local_c8 != 0) goto LAB_0007ae1a;
              }
              local_c0 = (int *)*local_c0;
              cVar13 = cVar13 + '\x01';
              if (*local_c0 == 0) break;
              uVar25 = local_cc;
              puVar24 = local_c4;
              local_cc = (uint)local_a0;
              local_c4 = local_a0._4_4_;
            }
          }
          iVar27 = 0;
          uVar25 = local_cc;
          puVar24 = local_c4;
          do {
            iVar27 = iVar27 + 1;
            uVar25 = uVar25 >> 7 | (int)puVar24 << 0x19;
            puVar24 = (undefined8 *)((uint)puVar24 >> 7);
          } while (uVar25 != 0 || puVar24 != (undefined8 *)0x0);
          iVar29 = -iVar27 + 10;
          *(char *)(local_c0[9] + iVar29) = cVar13;
          pbVar9 = (byte *)(local_c0[9] + -iVar27 + 0xb);
          do {
            pbVar10 = pbVar9;
            bVar3 = (byte)local_cc;
            local_cc = local_cc >> 7 | (int)local_c4 << 0x19;
            local_c4 = (undefined8 *)((uint)local_c4 >> 7);
            *pbVar10 = bVar3 | 0x80;
            pbVar9 = pbVar10 + 1;
          } while (local_cc != 0 || local_c4 != (undefined8 *)0x0);
          *pbVar10 = bVar3 & 0x7f;
          local_c8 = FUN_00072b4c(param_1,local_98,(uint)local_a8,local_a8._4_4_,local_98,iVar35,
                                  piVar6[2],piVar6[3],uVar14,iVar4,(uint)local_a0 - 1,
                                  ((int)local_a0._4_4_ - 1U) + (uint)((uint)local_a0 != 0),
                                  piVar6[0xe],piVar6[0xf],local_c0[9] + iVar29,local_c0[8] - iVar29)
          ;
        }
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        if ((local_c8 == 0) &&
           (param_4 == 0xffffffff ||
            (int)((local_a8._4_4_ - iStack_8c) - (uint)((uint)local_a8 < local_90)) < 0 !=
            (SBORROW4(local_a8._4_4_,iStack_8c) !=
            SBORROW4(local_a8._4_4_ - iStack_8c,(uint)((uint)local_a8 < local_90))))) {
          local_c8 = FUN_00072c08(param_1,local_90,(uint)local_a8,local_a8._4_4_,piVar6[0xe],
                                  piVar6[0xf]);
        }
        iVar35 = piVar6[0xc];
      }
      else {
        iVar27 = local_70._4_4_;
        local_84 = 0;
        if (0 < local_70._4_4_) {
          piVar18 = (int *)((int)(int *)local_70 + -4);
          iVar29 = 0;
          do {
            piVar18 = piVar18 + 1;
            iVar11 = *piVar18;
            bVar30 = true;
            local_c8 = 0;
            if (*(int *)(iVar11 + 8) != 0 || *(int *)(iVar11 + 0xc) != 0) {
              local_c8 = FUN_00072b0c(param_1,iVar11 + 8,iVar11 + 0x18);
              bVar30 = local_c8 == 0;
            }
            iVar29 = iVar29 + 1;
            if (iVar27 <= iVar29) {
              bVar30 = false;
            }
          } while (bVar30);
          if (local_c8 != 0) goto LAB_0007ae5e;
        }
        if (param_4 == 0xfffffffe) {
          local_c8 = FUN_0006ecf4(param_1,0x1a,&local_84,0);
          if (local_c8 == 0) {
            lVar1 = ((longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + local_a0) * 0x400;
            sqlite3_bind_int64(local_84,1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
            lVar1 = (longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + local_a0;
            uVar25 = (uint)lVar1;
            uVar14 = uVar25 * 0x400;
            sqlite3_bind_int64(local_84,2,uVar14 + 0x3ff,
                               ((int)((ulonglong)lVar1 >> 0x20) << 10 | uVar25 >> 0x16) +
                               (uint)(0xfffffc00 < uVar14));
            goto LAB_0007adc8;
          }
        }
        else {
          local_c8 = FUN_0006ecf4(param_1,0x10,&local_84,0);
          if (local_c8 == 0) {
            lVar1 = (longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + local_a0;
            uVar25 = (uint)lVar1;
            uVar14 = uVar25 * 0x400;
            sqlite3_bind_int64(local_84,1,uVar14 + param_4,
                               ((int)((ulonglong)lVar1 >> 0x20) << 10 | uVar25 >> 0x16) +
                               ((int)param_4 >> 0x1f) + (uint)CARRY4(uVar14,param_4));
LAB_0007adc8:
            sqlite3_step(local_84);
            local_c8 = sqlite3_reset(local_84);
            if (local_c8 == 0) goto LAB_0007adda;
          }
        }
LAB_0007ae5e:
        if (piVar6 == (int *)0x0) goto LAB_0007a892;
LAB_0007ac7a:
        iVar35 = piVar6[0xc];
      }
LAB_0007ac80:
      sqlite3_free(iVar35);
      sqlite3_free(piVar6[9]);
      FUN_0001ccac(*piVar6);
      sqlite3_free(piVar6);
      goto LAB_0007a892;
    }
  }
LAB_0007a892:
  FUN_000569d8(&local_70);
  return local_c8;
}
