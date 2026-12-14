// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、FUN_0006ecf4、sqlite3_bind_int、sqlite3_step、sqlite3_column_blob，操作全局量 LAB_00079382、LAB_00079536，根据条件分支处理，包含循环遍历。
// 名称：FUN_000792c4
// 地址：0x792c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 * FUN_000792c4(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  void *__s2;
  int *__s;
  int iVar6;
  undefined1 *puVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  size_t sVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar17;
  uint uVar18;
  uint extraout_r2;
  uint extraout_r2_00;
  char *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  size_t sVar22;
  bool bVar23;
  int *piVar24;
  byte *pbVar25;
  int extraout_r3;
  int extraout_r3_00;
  undefined1 *puVar26;
  char *pcVar27;
  uint uVar28;
  size_t sVar29;
  byte *pbVar30;
  byte *pbVar31;
  size_t __n;
  uint uVar32;
  int *piVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  byte *pbVar36;
  int iVar37;
  int iVar38;
  undefined4 *puVar39;
  uint *puVar40;
  int *piVar41;
  uint extraout_r12;
  bool bVar42;
  undefined8 uVar43;
  ulonglong uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined1 **ppuVar48;
  undefined8 *puVar49;
  undefined1 *local_120;
  uint local_118;
  int iStack_114;
  int local_110;
  undefined1 *local_fc;
  uint local_e0;
  uint uStack_dc;
  undefined4 local_d4;
  undefined8 local_d0;
  uint local_b0;
  uint uStack_ac;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined8 local_88;
  void *local_7c;
  byte *local_78;
  int local_74;
  undefined1 *local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int local_50;
  int iStack_4c;
  void *local_48;
  size_t local_44;

  local_7c = (void *)0x0;
  local_78 = (byte *)0x0;
  local_74 = 0;
  __s = (int *)sqlite3_malloc(0x280);
  if (__s == (int *)0x0) {
    return (undefined1 *)0x7;
  }
  local_70 = (undefined1 *)0x0;
  local_78 = (byte *)0x0;
  local_60 = (undefined1 *)FUN_0006ecf4(param_1,0x16,&local_70,0);
  piVar24 = __s + 0x92;
  if (local_60 == (undefined1 *)0x0) {
    sqlite3_bind_int(local_70,1);
    iVar6 = sqlite3_step(local_70);
    if (iVar6 == 100) {
      pvVar8 = (void *)sqlite3_column_blob(local_70,0);
      pbVar30 = (byte *)sqlite3_column_bytes(local_70,0);
      if (((pvVar8 != (void *)0x0) && (local_60 == (undefined1 *)0x0)) &&
         (((int)pbVar30 <= local_74 ||
          (FUN_00029ed8(&local_7c,&local_74,pbVar30,&local_60), local_60 == (undefined1 *)0x0)))) {
        memcpy(local_7c,pvVar8,(size_t)pbVar30);
        local_78 = pbVar30;
      }
    }
    local_9c = (undefined1 *)sqlite3_reset(local_70);
    if (local_60 == (undefined1 *)0x0) {
      if (local_9c == (undefined1 *)0x0 && 0 < param_2) {
        local_fc = local_60;
        if (param_3 < 2) {
          param_3 = 2;
        }
        uVar44 = 0;
        local_110 = param_2;
LAB_00079382:
        bVar42 = false;
        iVar38 = *(int *)(param_1 + 0xf8);
        local_98 = 0;
        local_9c = (undefined1 *)FUN_0006ecf4(param_1,0x1c,&local_98,0);
        sqlite3_bind_int(local_98,1,param_3);
        iVar6 = sqlite3_step(local_98);
        if (iVar6 == 100) {
          uVar44 = sqlite3_column_int64(local_98,0);
          local_120 = (undefined1 *)sqlite3_column_int(local_98,1);
          local_9c = (undefined1 *)sqlite3_reset(local_98);
          if (local_9c == (undefined1 *)0x0) {
            bVar42 = false;
            pbVar30 = local_78;
            if (local_78 != (byte *)0x0) goto LAB_00079536;
          }
        }
        else {
          local_9c = (undefined1 *)sqlite3_reset(local_98);
          if ((local_9c != (undefined1 *)0x0) || (local_78 == (byte *)0x0)) goto LAB_000793c0;
          local_120 = (undefined1 *)0xffffffff;
          pbVar30 = local_78;
LAB_00079536:
          iStack_114 = (int)(uVar44 >> 0x20);
          local_118 = (uint)uVar44;
          local_9c = (undefined1 *)0x0;
          pbVar36 = pbVar30 + -2;
          local_70 = (undefined1 *)0x0;
          local_60 = (undefined1 *)0x0;
          uStack_5c = 0;
          if (0 < (int)pbVar36) {
            pbVar25 = (byte *)((int)local_7c + (int)pbVar36);
            do {
              pbVar25 = pbVar25 + -1;
              if (-1 < (char)*pbVar25) break;
              pbVar36 = pbVar36 + -1;
            } while (pbVar36 != (byte *)0x0);
          }
          local_78 = pbVar36;
          iVar6 = FUN_00019a6c((byte *)((int)local_7c + (int)pbVar36),&local_60);
          pbVar36 = pbVar36 + iVar6;
          if ((int)(uint)*(byte *)((int)local_7c + (int)pbVar36) << 0x18 < 0) {
            iVar6 = FUN_00019b18((byte *)((int)local_7c + (int)pbVar36),&local_70);
          }
          else {
            iVar6 = 1;
            local_70 = (undefined1 *)(uint)*(byte *)((int)local_7c + (int)pbVar36);
          }
          uVar34 = uStack_5c;
          puVar7 = local_60;
          if (pbVar36 + iVar6 == pbVar30) {
            local_9c = (undefined1 *)0x0;
          }
          else {
            local_9c = &DAT_0000010b;
          }
          if (-1 < (int)local_120) {
            iVar38 = iVar38 << 10;
            FUN_0007dbd8(local_118,iStack_114,iVar38,iVar38 >> 0x1f);
            FUN_0007dbd8(puVar7,uVar34,iVar38,iVar38 >> 0x1f);
            if ((int)((extraout_r3 - extraout_r3_00) - (uint)(extraout_r2 < extraout_r2_00)) < 0 !=
                (SBORROW4(extraout_r3,extraout_r3_00) !=
                SBORROW4(extraout_r3 - extraout_r3_00,(uint)(extraout_r2 < extraout_r2_00)))) {
              bVar42 = false;
              local_78 = pbVar30;
              goto LAB_0007940c;
            }
          }
          uVar44 = CONCAT44(uVar34,puVar7);
          bVar42 = true;
          local_fc = (undefined1 *)0x1;
          local_120 = local_70;
        }
LAB_0007940c:
        iStack_114 = (int)(uVar44 >> 0x20);
        local_118 = (uint)uVar44;
        if (-1 < (int)local_120) {
          memset(__s,0,0x280);
          __s[0x91] = 1;
          if (local_9c == (undefined1 *)0x0) {
            local_60 = local_9c;
            puVar7 = (undefined1 *)FUN_0006ecf4(param_1,8,&local_60,0);
            if (puVar7 == (undefined1 *)0x0) {
              iVar6 = (int)(uVar44 + 1 >> 0x20);
              sqlite3_bind_int64(local_60,1,(int)(uVar44 + 1),iVar6);
              sqlite3_step(local_60);
              iVar38 = sqlite3_column_int(local_60,0);
              local_9c = (undefined1 *)sqlite3_reset(local_60);
              if (iVar38 == 0) goto LAB_0007946c;
              bVar23 = bVar42;
              if (iVar38 != 1) {
                bVar23 = false;
              }
              if (bVar23) {
                iVar38 = 1;
                goto LAB_0007946c;
              }
LAB_000794de:
              if (local_9c == (undefined1 *)0x0) {
                piVar24[0] = 0;
                piVar24[1] = 0;
                __s[0x94] = 0;
                __s[0x95] = 0;
                __s[0x96] = 0;
                __s[0x97] = 0;
                __s[0x98] = 0;
                __s[0x99] = 0;
                __s[0x9a] = 0;
                __s[0x9b] = 0;
                __s[0x9c] = 0;
                __s[0x9d] = 0;
                __s[0x9e] = 0;
                __s[0x9f] = 0;
                local_60 = local_9c;
                pvVar8 = (void *)sqlite3_malloc((int)local_120 << 2);
                __s[0x92] = (int)pvVar8;
                if (pvVar8 != (void *)0x0) {
                  memset(pvVar8,0,(int)local_120 << 2);
                  puVar7 = (undefined1 *)FUN_0006ecf4(param_1,0xc,&local_60,0);
                  if (puVar7 == (undefined1 *)0x0) {
                    sqlite3_bind_int64(local_60,1,local_118,iStack_114);
                    iVar6 = 0;
LAB_000796b6:
                    iVar9 = sqlite3_step(local_60);
                    if (iVar6 < (int)local_120 && iVar9 == 100) goto LAB_00079644;
                    local_9c = (undefined1 *)sqlite3_reset(local_60);
                    if ((local_9c != (undefined1 *)0x0) || ((undefined1 *)__s[0x93] != local_120))
                    goto LAB_00079428;
                    __s[0x95] = (int)(__s + 0x8e);
                    puVar7 = (undefined1 *)FUN_000675f0(param_1,piVar24,__s[0x8e],__s[0x8f]);
                    local_9c = puVar7;
                    if ((puVar7 != (undefined1 *)0x0) ||
                       (local_9c = (undefined1 *)FUN_00066de4(param_1,piVar24),
                       local_9c != (undefined1 *)0x64)) goto LAB_00079428;
                    if (iVar38 < 1) {
                      puVar26 = (undefined1 *)0x0;
                    }
                    else {
                      puVar26 = (undefined1 *)(uint)bVar42;
                    }
                    if (puVar26 == (undefined1 *)0x0) {
                      local_60 = puVar26;
                      local_70 = puVar26;
                      puVar7 = (undefined1 *)FUN_0006ecf4(param_1,0x1d,&local_70);
                      if (puVar7 == (undefined1 *)0x0) {
                        sqlite3_bind_int64(local_70,1,local_118,iStack_114);
                        sqlite3_bind_int64(local_70,2,__s[0x93],__s[0x93] >> 0x1f);
                        iVar6 = sqlite3_step(local_70);
                        if (iVar6 == 100) {
                          iVar6 = sqlite3_column_int(local_70,0);
                        }
                        else {
                          iVar6 = 0;
                        }
                        puVar7 = (undefined1 *)sqlite3_reset(local_70);
                        if (puVar7 == (undefined1 *)0x0) {
                          puVar7 = (undefined1 *)FUN_0006ecf4(param_1,10,&local_60,0);
                          if (puVar7 == (undefined1 *)0x0) {
                            iVar9 = sqlite3_step(local_60);
                            if (iVar9 == 100) {
                              lVar47 = sqlite3_column_int64(local_60,0);
                              uVar17 = iVar6 * 0x10;
                              *(longlong *)(__s + 6) = lVar47;
                              uVar18 = (uint)(lVar47 + -1);
                              __s[8] = uVar18 + uVar17;
                              __s[9] = (int)((ulonglong)(lVar47 + -1) >> 0x20) +
                                       ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar18,uVar17);
                            }
                            uVar43 = sqlite3_reset(local_60);
                            puVar7 = (undefined1 *)uVar43;
                            if ((undefined1 *)uVar43 == (undefined1 *)0x0) {
                              puVar7 = (undefined1 *)
                                       FUN_00072ac0(param_1,(int)((ulonglong)uVar43 >> 0x20),__s[8],
                                                    __s[9],0,0);
                              if (puVar7 == (undefined1 *)0x0) {
                                uVar17 = __s[6];
                                iVar16 = __s[7];
                                iVar9 = 0x10;
                                *__s = iVar6;
                                *(ulonglong *)(__s + 2) = uVar44;
                                __s[4] = iVar38;
                                iVar38 = 0;
                                do {
                                  uVar18 = iVar38 * iVar6;
                                  iVar9 = iVar9 + -1;
                                  __s[iVar38 * 8 + 0xe] = uVar17 + uVar18;
                                  __s[iVar38 * 8 + 0xf] =
                                       iVar16 + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar17,uVar18);
                                  iVar38 = iVar38 + 1;
                                } while (iVar9 != 0);
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0007974c;
                    }
                    pvVar8 = (void *)__s[0x9c];
                    sVar29 = __s[0x9d];
                    local_90 = puVar7;
                    local_94 = (undefined1 *)FUN_0006ecf4(param_1,0x20,&local_90,0);
                    puVar7 = local_94;
                    if (local_94 != (undefined1 *)0x0) goto LAB_0007974c;
                    local_70 = (undefined1 *)0x0;
                    iStack_6c = 0;
                    sqlite3_bind_int64(local_90,1,(int)(uVar44 + 1),(int)(uVar44 + 1 >> 0x20));
                    sqlite3_bind_int(local_90,2,iVar38 + -1);
                    iVar6 = sqlite3_step(local_90);
                    if (iVar6 != 100) {
                      puVar7 = (undefined1 *)sqlite3_reset(local_90);
                      goto LAB_0007974c;
                    }
                    uVar43 = sqlite3_column_int64(local_90,1);
                    iVar9 = (int)((ulonglong)uVar43 >> 0x20);
                    uVar17 = (uint)uVar43;
                    uVar46 = sqlite3_column_int64(local_90,2);
                    FUN_0002fe9c(local_90,3,&local_70,__s + 10);
                    iVar6 = __s[10];
                    iVar16 = __s[0xb];
                    if (iVar16 < 0) {
                      bVar42 = iVar6 != 0;
                      iVar6 = -iVar6;
                      iVar16 = -iVar16 - (uint)bVar42;
                      __s[10] = iVar6;
                      __s[0xb] = iVar16;
                    }
                    *(bool *)(__s + 0xc) = iVar16 == 0 && iVar6 == 0;
                    sVar12 = sqlite3_column_bytes(local_90,4);
                    pbVar30 = (byte *)sqlite3_column_blob(local_90,4);
                    iVar6 = iStack_6c;
                    puVar7 = local_70;
                    local_60 = (undefined1 *)0x0;
                    puVar26 = (undefined1 *)FUN_0006ecf4(param_1,0x22,&local_60);
                    if (puVar26 != (undefined1 *)0x0) {
LAB_00079d86:
                      local_94 = puVar26;
                      goto LAB_00079d88;
                    }
                    sqlite3_bind_int64(local_60,1,puVar7,iVar6);
                    iVar6 = sqlite3_step(local_60);
                    if (iVar6 != 100) {
                      puVar26 = (undefined1 *)sqlite3_reset(local_60);
                      goto LAB_00079d86;
                    }
                    local_94 = (undefined1 *)sqlite3_reset(local_60);
                    if (local_94 != (undefined1 *)0x0) goto LAB_00079d88;
                    local_88 = local_88 & 0xffffffff00000000;
                    local_8c = local_94;
                    local_94 = (undefined1 *)
                               FUN_00066748(param_1,0,(int)uVar46,(int)((ulonglong)uVar46 >> 0x20),
                                            &local_8c,&local_88,0);
                    if (local_94 == (undefined1 *)0x0) {
                      local_94 = (undefined1 *)FUN_0002a008(&local_60,local_8c,(size_t)local_88);
                      __s2 = local_48;
                      sVar22 = local_44;
                      while( true ) {
                        local_48 = __s2;
                        local_44 = sVar22;
                        if ((local_94 != (undefined1 *)0x0) || (local_60 == (undefined1 *)0x0))
                        break;
                        local_94 = (undefined1 *)FUN_00029ef8(&local_60);
                        __s2 = local_48;
                        sVar22 = local_44;
                      }
                      __n = sVar29;
                      if ((int)sVar22 <= (int)sVar29) {
                        __n = sVar22;
                      }
                      iVar6 = memcmp(pvVar8,__s2,__n);
                      if (iVar6 == 0) {
                        iVar6 = sVar29 - sVar22;
                      }
                      bVar42 = 0 < iVar6;
                      sqlite3_free(__s2);
                    }
                    else {
                      bVar42 = true;
                    }
                    sqlite3_free(local_8c);
                    if ((local_94 != (undefined1 *)0x0) || (!bVar42)) goto LAB_00079d88;
                    uVar18 = (uint)*pbVar30;
                    puVar7 = local_70 + (1 - uVar17);
                    *(undefined8 *)(__s + 6) = uVar43;
                    __s[8] = (int)local_70;
                    __s[9] = iStack_6c;
                    uVar10 = uVar18 + 1;
                    if ((int)puVar7 < 0) {
                      puVar7 = puVar7 + 0xf;
                    }
                    iVar6 = (int)puVar7 >> 4;
                    *__s = iVar6;
                    *(ulonglong *)(__s + 2) = uVar44;
                    uVar32 = extraout_r12;
                    if (uVar10 < 0x10) {
                      uVar32 = uVar18;
                    }
                    __s[4] = iVar38 + -1;
                    if (uVar10 < 0x10) {
                      do {
                        uVar18 = uVar10 * iVar6;
                        uVar20 = uVar10 + 1;
                        __s[uVar10 * 8 + 0xe] = uVar17 + uVar18;
                        __s[uVar10 * 8 + 0xf] =
                             iVar9 + ((int)uVar18 >> 0x1f) + (uint)CARRY4(uVar17,uVar18);
                        uVar10 = uVar20;
                      } while (uVar20 != 0x10);
                      uVar18 = uVar32;
                    }
                    uVar10 = iVar6 * uVar18;
                    sVar29 = *(size_t *)(param_1 + 0xe0);
                    __s[uVar18 * 8 + 0xe] = uVar17 + uVar10;
                    __s[uVar18 * 8 + 0xf] =
                         iVar9 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar17,uVar10);
                    if ((int)sVar29 < (int)sVar12) {
                      sVar29 = sVar12;
                    }
                    if ((__s[uVar18 * 8 + 0x15] < (int)sVar29) &&
                       (FUN_00029ed8(__s + uVar18 * 8 + 0x13,__s + uVar18 * 8 + 0x15,sVar29,
                                     &local_94), local_94 != (undefined1 *)0x0)) goto LAB_00079d88;
                    memcpy((void *)__s[uVar18 * 8 + 0x13],pbVar30,sVar12);
                    __s[uVar18 * 8 + 0x14] = sVar12;
                    piVar41 = __s + (uVar18 + 2) * 8;
                    while (local_94 == (undefined1 *)0x0) {
                      local_94 = (undefined1 *)FUN_0002a008(&local_60,piVar41[3],piVar41[4]);
                      if (local_60 != (undefined1 *)0x0) {
                        do {
                          if (local_94 != (undefined1 *)0x0) goto LAB_0007a522;
                          local_94 = (undefined1 *)FUN_00029ef8(&local_60);
                        } while (local_60 != (undefined1 *)0x0);
                      }
                      if ((local_94 != (undefined1 *)0x0) ||
                         ((piVar41[2] < (int)local_44 &&
                          (FUN_00029ed8(piVar41,piVar41 + 2,local_44,&local_94),
                          local_94 != (undefined1 *)0x0)))) {
LAB_0007a522:
                        sqlite3_free(local_48);
                        if (uVar18 - 1 != 0xffffffff) goto LAB_0007a518;
                        break;
                      }
                      memcpy((void *)*piVar41,local_48,local_44);
                      piVar41[1] = local_44;
                      if (uVar18 == 0) {
                        sqlite3_free(local_48);
                        break;
                      }
                      local_8c = (undefined1 *)0x0;
                      local_88 = local_88 & 0xffffffff00000000;
                      piVar41[-10] = local_50;
                      piVar41[-9] = iStack_4c;
                      uVar34 = 0;
                      ppuVar48 = &local_8c;
                      puVar49 = &local_88;
                      local_94 = (undefined1 *)FUN_00066748(param_1);
                      if (local_94 == (undefined1 *)0x0) {
                        sVar29 = *(size_t *)(param_1 + 0xe0);
                        if ((int)*(size_t *)(param_1 + 0xe0) < (int)(size_t)local_88) {
                          sVar29 = (size_t)local_88;
                        }
                        if (piVar41[-3] < (int)sVar29) {
                          FUN_00029ed8(piVar41 + -5,piVar41 + -3,sVar29,&local_94,ppuVar48,puVar49,
                                       uVar34);
                          if (local_94 != (undefined1 *)0x0) goto LAB_0007a50c;
                        }
                        memcpy((void *)piVar41[-5],local_8c,(size_t)local_88);
                        piVar41[-4] = (size_t)local_88;
                      }
LAB_0007a50c:
                      sqlite3_free(local_8c);
                      sqlite3_free(local_48);
LAB_0007a518:
                      piVar41 = piVar41 + -8;
                      uVar18 = uVar18 - 1;
                    }
LAB_00079d88:
                    puVar26 = (undefined1 *)sqlite3_reset(local_90);
                    puVar7 = local_94;
                    if (local_94 == (undefined1 *)0x0) {
                      puVar7 = puVar26;
                    }
LAB_0007974c:
                    local_9c = puVar7;
                    if ((puVar7 == (undefined1 *)0x0) && (*__s != 0)) {
                      do {
                        pvVar8 = (void *)__s[0x9c];
                        uVar17 = __s[0x9d];
                        uVar18 = __s[0x9f];
                        iVar6 = __s[0x9e];
                        if (__s[0x11] < 1) {
                          uVar32 = 0;
                          iVar38 = 1;
                          uVar10 = uVar17;
                        }
                        else {
                          pcVar27 = (char *)(__s[0x10] + -1);
                          pcVar19 = (char *)((int)pvVar8 + -1);
                          uVar32 = 0;
                          do {
                            pcVar27 = pcVar27 + 1;
                            pcVar19 = pcVar19 + 1;
                            if (*pcVar27 != *pcVar19) break;
                            uVar32 = uVar32 + 1;
                          } while (__s[0x11] != uVar32);
                          iVar38 = 0;
                          uVar10 = uVar17 - uVar32;
                          uVar28 = (int)uVar32 >> 0x1f;
                          uVar20 = uVar32;
                          do {
                            iVar38 = iVar38 + 1;
                            uVar20 = uVar20 >> 7 | uVar28 << 0x19;
                            uVar28 = uVar28 >> 7;
                          } while (uVar20 != 0 || uVar28 != 0);
                        }
                        uVar28 = (int)uVar10 >> 0x1f;
                        iVar9 = 0;
                        uVar20 = uVar10;
                        do {
                          iVar9 = iVar9 + 1;
                          uVar20 = uVar20 >> 7 | uVar28 << 0x19;
                          uVar28 = uVar28 >> 7;
                        } while (uVar20 != 0 || uVar28 != 0);
                        uVar28 = (int)uVar18 >> 0x1f;
                        uVar43 = VectorShiftRight(CONCAT44(uVar18,uVar18),0x20);
                        iVar16 = 0;
                        uVar20 = uVar18;
                        do {
                          iVar16 = iVar16 + 1;
                          uVar20 = uVar20 >> 7 | uVar28 << 0x19;
                          uVar28 = uVar28 >> 7;
                        } while (uVar20 != 0 || uVar28 != 0);
                        iVar37 = __s[0x14];
                        uVar10 = uVar18 + iVar16 + uVar10 + iVar9 + iVar38;
                        local_70 = puVar7;
                        if (iVar37 < 1) {
                          uVar32 = __s[10];
                          uVar20 = uVar10 + iVar37;
                          __s[10] = uVar32 + uVar10;
                          __s[0xb] = __s[0xb] + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar32,uVar10);
                          if ((int)uVar20 <= __s[0x15]) {
LAB_00079bee:
                            if (iVar37 == 0) goto LAB_00079bf4;
                            goto LAB_00079848;
                          }
LAB_00079c98:
                          FUN_00029ed8(__s + 0x13,__s + 0x15,uVar20,&local_70);
                          puVar26 = local_70;
                          if (local_70 == (undefined1 *)0x0) {
                            iVar37 = __s[0x14];
                            goto LAB_00079bee;
                          }
LAB_0007986c:
                          local_9c = puVar26;
                        }
                        else {
                          uVar20 = uVar10 + iVar37;
                          if (*(int *)(param_1 + 0xe0) < (int)uVar20) {
                            local_70 = (undefined1 *)
                                       FUN_00072ac0(param_1,__s[0x13],__s[0xe],__s[0xf],__s[0x13],
                                                    iVar37);
                            __s[1] = __s[1] + 1;
                            if (local_70 == (undefined1 *)0x0) {
                              local_b0 = __s[0xe];
                              uStack_ac = __s[0xf];
                              puVar40 = (uint *)(__s + 0x16);
                              sVar29 = uVar32 + 1;
                              iVar38 = 1;
                              local_70 = (undefined1 *)0x0;
LAB_00079e52:
                              uVar10 = puVar40[3];
                              if ((int)uVar10 < 1) {
                                uVar32 = 0;
                                iVar9 = 1;
                                local_d0 = 0;
                                sVar12 = sVar29;
                              }
                              else {
                                pcVar27 = (char *)(puVar40[2] - 1);
                                pcVar19 = (char *)((int)pvVar8 + -1);
                                uVar32 = 0;
                                do {
                                  pcVar27 = pcVar27 + 1;
                                  pcVar19 = pcVar19 + 1;
                                  if (*pcVar27 != *pcVar19) {
                                    local_d0 = VectorShiftRight(CONCAT44(uVar32,uVar32),0x20);
                                    goto LAB_00079e92;
                                  }
                                  uVar32 = uVar32 + 1;
                                } while (uVar10 != uVar32);
                                local_d0 = VectorShiftRight(CONCAT44(uVar10,uVar10),0x20);
                                uVar32 = uVar10;
LAB_00079e92:
                                sVar12 = sVar29 - uVar32;
                                iVar9 = 0;
                                uVar20 = (uint)local_d0;
                                uVar28 = local_d0._4_4_;
                                do {
                                  iVar9 = iVar9 + 1;
                                  uVar20 = uVar20 >> 7 | uVar28 << 0x19;
                                  uVar28 = uVar28 >> 7;
                                } while (uVar20 != 0 || uVar28 != 0);
                              }
                              uVar28 = (int)sVar12 >> 0x1f;
                              iVar16 = 0;
                              sVar22 = sVar12;
                              uVar20 = uVar28;
                              do {
                                iVar16 = iVar16 + 1;
                                sVar22 = sVar22 >> 7 | uVar20 << 0x19;
                                uVar20 = uVar20 >> 7;
                              } while (sVar22 != 0 || uVar20 != 0);
                              iVar9 = iVar16 + sVar12 + iVar9;
                              local_60 = puVar7;
                              if (uVar10 != 0) {
                                pbVar30 = (byte *)puVar40[6];
                                if ((int)(pbVar30 + iVar9) <= *(int *)(param_1 + 0xe0)) {
                                  iVar16 = iVar38 << 5;
                                  goto LAB_00079ee8;
                                }
                                local_60 = (undefined1 *)
                                           FUN_00072ac0(param_1,puVar40[5],*puVar40,puVar40[1],
                                                        puVar40[5],pbVar30);
                                uVar10 = local_b0 + 1;
                                uStack_ac = uStack_ac + (0xfffffffe < local_b0);
                                *(char *)puVar40[5] = (char)iVar38;
                                uVar32 = puVar40[5];
                                pbVar30 = (byte *)(uVar32 + 1);
                                do {
                                  pbVar36 = pbVar30;
                                  bVar2 = (byte)uVar10;
                                  uVar10 = uVar10 >> 7 | uStack_ac << 0x19;
                                  uStack_ac = uStack_ac >> 7;
                                  *pbVar36 = bVar2 | 0x80;
                                  pbVar30 = pbVar36 + 1;
                                } while (uVar10 != 0 || uStack_ac != 0);
                                *pbVar36 = bVar2 & 0x7f;
                                local_b0 = *puVar40;
                                uStack_ac = puVar40[1];
                                puVar40[3] = 0;
                                puVar40[6] = (uint)(pbVar36 + 1 + (1 - (int)(uVar32 + 1)));
                                *puVar40 = local_b0 + 1;
                                puVar40[1] = uStack_ac + (0xfffffffe < local_b0);
                                if ((local_60 == (undefined1 *)0x0) &&
                                   (local_b0 != 0 || uStack_ac != 0)) goto code_r0x0007a2e6;
                                goto LAB_00079f54;
                              }
                              iVar16 = iVar38 * 0x20;
                              pbVar30 = (byte *)__s[iVar38 * 8 + 0x14];
LAB_00079ee8:
                              iVar37 = iVar16 + 0x4c + (int)__s;
                              if (pbVar30 != (byte *)0x0) goto LAB_00079f9c;
                              if (*(int *)(iVar37 + 8) < *(int *)(param_1 + 0xe0)) {
                                FUN_00029ed8(iVar37,iVar37 + 8,*(int *)(param_1 + 0xe0),&local_60);
                                if (local_60 != (undefined1 *)0x0) goto LAB_00079f54;
                              }
                              **(undefined1 **)((int)__s + iVar16 + 0x4c) = (char)iVar38;
                              pbVar36 = (byte *)(*(int *)((int)__s + iVar16 + 0x4c) + 1);
                              pbVar30 = pbVar36;
                              do {
                                pbVar25 = pbVar30;
                                bVar2 = (byte)local_b0;
                                local_b0 = local_b0 >> 7 | uStack_ac << 0x19;
                                uStack_ac = uStack_ac >> 7;
                                *pbVar25 = bVar2 | 0x80;
                                pbVar30 = pbVar25 + 1;
                              } while (local_b0 != 0 || uStack_ac != 0);
                              *pbVar25 = bVar2 & 0x7f;
                              pbVar30 = pbVar25 + 1 + (1 - (int)pbVar36);
                              *(byte **)((int)__s + iVar16 + 0x50) = pbVar30;
                              if (local_60 == (undefined1 *)0x0) {
LAB_00079f9c:
                                if (((int)(pbVar30 + iVar9) <= *(int *)(iVar37 + 8)) ||
                                   (FUN_00029ed8(iVar37,(int *)(iVar37 + 8),pbVar30 + iVar9,
                                                 &local_60), local_60 == (undefined1 *)0x0)) {
                                  iVar38 = iVar16 + 0x40 + (int)__s;
                                  if (((int)sVar29 <= *(int *)(iVar38 + 8)) ||
                                     (FUN_00029ed8(iVar38,iVar38 + 8,sVar29,&local_60),
                                     local_60 == (undefined1 *)0x0)) {
                                    if (*(int *)((int)__s + iVar16 + 0x44) == 0) {
                                      pbVar30 = *(byte **)((int)__s + iVar16 + 0x50);
                                    }
                                    else {
                                      pbVar36 = (byte *)(*(int *)((int)__s + iVar16 + 0x4c) +
                                                        *(int *)((int)__s + iVar16 + 0x50));
                                      pbVar30 = pbVar36;
                                      do {
                                        pbVar25 = pbVar30;
                                        bVar2 = (byte)(uint)local_d0;
                                        local_d0._0_4_ =
                                             (uint)local_d0 >> 7 | local_d0._4_4_ << 0x19;
                                        local_d0._4_4_ = local_d0._4_4_ >> 7;
                                        *pbVar25 = bVar2 | 0x80;
                                        pbVar30 = pbVar25 + 1;
                                      } while ((uint)local_d0 != 0 || local_d0._4_4_ != 0);
                                      *pbVar25 = bVar2 & 0x7f;
                                      pbVar30 = pbVar25 + 1 +
                                                (*(int *)((int)__s + iVar16 + 0x50) - (int)pbVar36);
                                      *(byte **)((int)__s + iVar16 + 0x50) = pbVar30;
                                    }
                                    iVar38 = *(int *)((int)__s + iVar16 + 0x4c);
                                    pbVar36 = pbVar30 + iVar38;
                                    sVar22 = sVar12;
                                    do {
                                      pbVar25 = pbVar36;
                                      bVar2 = (byte)sVar22;
                                      sVar22 = sVar22 >> 7 | uVar28 << 0x19;
                                      uVar28 = uVar28 >> 7;
                                      pbVar36 = pbVar25 + 1;
                                      *pbVar25 = bVar2 | 0x80;
                                    } while (sVar22 != 0 || uVar28 != 0);
                                    *pbVar25 = bVar2 & 0x7f;
                                    iVar9 = *(int *)((int)__s + iVar16 + 0x50);
                                    *(byte **)((int)__s + iVar16 + 0x50) =
                                         pbVar36 + (iVar9 - (int)(pbVar30 + iVar38));
                                    memcpy(pbVar36 + (iVar9 - (int)(pbVar30 + iVar38)) +
                                           *(int *)((int)__s + iVar16 + 0x4c),
                                           (void *)((int)pvVar8 + uVar32),sVar12);
                                    *(size_t *)((int)__s + iVar16 + 0x50) =
                                         *(int *)((int)__s + iVar16 + 0x50) + sVar12;
                                    memcpy(*(void **)((int)__s + iVar16 + 0x40),pvVar8,sVar29);
                                    *(size_t *)((int)__s + iVar16 + 0x44) = sVar29;
                                  }
                                }
                              }
LAB_00079f54:
                              local_70 = local_60;
                            }
                            uVar32 = __s[0xe];
                            uVar10 = (int)uVar17 >> 0x1f;
                            iVar38 = 0;
                            __s[0x11] = 0;
                            __s[0x14] = 0;
                            __s[0xe] = uVar32 + 1;
                            __s[0xf] = __s[0xf] + (uint)(0xfffffffe < uVar32);
                            uVar32 = uVar17;
                            do {
                              iVar38 = iVar38 + 1;
                              uVar32 = uVar32 >> 7 | uVar10 << 0x19;
                              uVar10 = uVar10 >> 7;
                            } while (uVar32 != 0 || uVar10 != 0);
                            local_e0 = (uint)uVar43;
                            uStack_dc = (uint)((ulonglong)uVar43 >> 0x20);
                            iVar9 = 0;
                            do {
                              iVar9 = iVar9 + 1;
                              local_e0 = local_e0 >> 7 | uStack_dc << 0x19;
                              uStack_dc = uStack_dc >> 7;
                            } while (local_e0 != 0 || uStack_dc != 0);
                            uVar10 = __s[10];
                            uVar20 = uVar17 + iVar38 + 1 + iVar9 + uVar18;
                            __s[10] = uVar10 + uVar20;
                            __s[0xb] = __s[0xb] +
                                       ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar10,uVar20);
                            puVar26 = local_70;
                            if (local_70 != (undefined1 *)0x0) goto LAB_0007986c;
                            if (__s[0x15] < (int)uVar20) goto LAB_00079c98;
LAB_00079bf4:
                            __s[0x14] = 1;
                            *(undefined1 *)__s[0x13] = 0;
                          }
                          else {
                            uVar32 = __s[10];
                            __s[10] = uVar32 + uVar10;
                            __s[0xb] = __s[0xb] +
                                       ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar32,uVar10);
                            if (__s[0x15] < (int)uVar20) goto LAB_00079c98;
                          }
LAB_00079848:
                          local_9c = (undefined1 *)
                                     FUN_0002a050(__s + 0x13,__s + 0x14,__s + 0x10,pvVar8,uVar17,
                                                  iVar6,uVar18);
                          if (local_9c == (undefined1 *)0x0) {
                            puVar26 = (undefined1 *)FUN_00066de4(param_1,piVar24);
                            goto LAB_0007986c;
                          }
                        }
                        if (local_110 <= __s[1]) {
                          if (local_9c != (undefined1 *)0x64) break;
                          local_9c = (undefined1 *)0x0;
                          goto LAB_00079afa;
                        }
                      } while (local_9c == (undefined1 *)0x64);
                      if (local_9c != (undefined1 *)0x0) goto LAB_00079896;
LAB_00079afa:
                      iVar6 = __s[0x93];
                      puVar7 = (undefined1 *)(iVar6 + -1);
                      local_110 = local_110 - (__s[1] + 1);
                      if (-1 < (int)puVar7) {
                        local_120 = (undefined1 *)0x0;
                        do {
                          if (iVar6 < 1) {
                    /* WARNING: Does not return */
                            pcVar1 = (code *)software_udf(0xff,0x7a81e);
                            (*pcVar1)();
                          }
                          iVar38 = 0;
                          puVar21 = (undefined4 *)(__s[0x92] + -4);
                          do {
                            puVar21 = puVar21 + 1;
                            puVar39 = (undefined4 *)*puVar21;
                            puVar26 = (undefined1 *)*puVar39;
                            if (puVar26 == puVar7) {
                              puVar26 = puVar7;
                              break;
                            }
                            iVar38 = iVar38 + 1;
                          } while (iVar38 != iVar6);
                          if (puVar39[10] == 0) {
                            if (puVar39[3] == 0 && puVar39[2] == 0) {
LAB_00079dec:
                              local_60 = (undefined1 *)0x0;
                              puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x1e,&local_60);
                              if (puVar11 == (undefined1 *)0x0) {
                                sqlite3_bind_int64(local_60,1,local_118,iStack_114);
                                sqlite3_bind_int(local_60,2,puVar26);
                                sqlite3_step(local_60);
                                puVar11 = (undefined1 *)sqlite3_reset(local_60);
                              }
                              goto LAB_00079b88;
                            }
                            puVar11 = (undefined1 *)FUN_00072b0c(param_1,puVar39 + 2,puVar39 + 6);
                            if (puVar11 == (undefined1 *)0x0) {
                              puVar26 = (undefined1 *)*puVar39;
                              goto LAB_00079dec;
                            }
                            goto joined_r0x0007a7f6;
                          }
                          uVar34 = puVar39[0x10];
                          uVar35 = puVar39[0xf];
                          local_88 = 0;
                          local_70 = (undefined1 *)0x0;
                          iStack_6c = 0;
                          local_68 = 0;
                          local_60 = (undefined1 *)0x0;
                          uStack_5c = 0;
                          local_58 = 0;
                          local_94 = (undefined1 *)0x0;
                          puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x20,&local_94);
                          if (puVar11 == (undefined1 *)0x0) {
                            sqlite3_bind_int64(local_94,1,local_118,iStack_114);
                            sqlite3_bind_int(local_94,2,puVar26);
                            iVar6 = sqlite3_step(local_94);
                            if (iVar6 == 100) {
                              uVar14 = sqlite3_column_blob(local_94,4);
                              uVar15 = sqlite3_column_bytes(local_94,4);
                              uVar43 = sqlite3_column_int64(local_94,1);
                              puVar11 = (undefined1 *)
                                        FUN_0002a1d0(uVar14,uVar15,&local_70,uVar34,uVar35,&local_88
                                                    );
                              puVar13 = (undefined1 *)sqlite3_reset(local_94);
                              if (puVar11 != (undefined1 *)0x0) goto LAB_00079b76;
                            }
                            else {
                              puVar13 = (undefined1 *)sqlite3_reset(local_94);
                              uVar43 = 0;
                            }
                            local_d4 = (undefined4)((ulonglong)uVar43 >> 0x20);
                            local_e0 = (uint)uVar43;
                            puVar11 = puVar13;
                            if (puVar13 == (undefined1 *)0x0) {
                              iVar6 = 0;
                              iVar38 = 0;
                              do {
                                iVar9 = (size_t)local_88;
                                iVar16 = local_88._4_4_;
                                if ((size_t)local_88 == 0 && local_88._4_4_ == 0) {
                                  if (iVar6 != 0 || iVar38 != 0) {
                                    local_8c = (undefined1 *)0x0;
                                    puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x11,&local_8c);
                                    if (puVar11 != (undefined1 *)0x0) break;
                                    sqlite3_bind_int64(local_8c,1,local_e0,local_d4);
                                    sqlite3_bind_int64(local_8c,2,iVar6 + -1,
                                                       iVar38 + -1 + (uint)(iVar6 != 0));
                                    sqlite3_step(local_8c);
                                    puVar11 = (undefined1 *)sqlite3_reset(local_8c);
                                    if (puVar11 != (undefined1 *)0x0) break;
                                  }
                                  local_8c = (undefined1 *)0x0;
                                  puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x21,&local_8c);
                                  if (puVar11 == (undefined1 *)0x0) {
                                    sqlite3_bind_int64(local_8c,1,iVar6,iVar38);
                                    sqlite3_bind_blob(local_8c,2,local_70,iStack_6c,0);
                                    sqlite3_bind_int64(local_8c,3,local_118,iStack_114);
                                    sqlite3_bind_int(local_8c,4,puVar26);
                                    sqlite3_step(local_8c);
                                    puVar11 = (undefined1 *)sqlite3_reset(local_8c);
                                  }
                                  break;
                                }
                                local_90 = puVar13;
                                local_8c = puVar13;
                                puVar11 = (undefined1 *)
                                          FUN_00066748(param_1,&local_90,(size_t)local_88,
                                                       local_88._4_4_,&local_90,&local_8c,0);
                                if ((puVar11 != (undefined1 *)0x0) ||
                                   (puVar11 = (undefined1 *)
                                              FUN_0002a1d0(local_90,local_8c,&local_60,uVar34,uVar35
                                                           ,&local_88), puVar11 != (undefined1 *)0x0
                                   )) {
                                  sqlite3_free(local_90);
                                  break;
                                }
                                puVar11 = (undefined1 *)
                                          FUN_00072ac0(param_1,local_60,iVar9,iVar16,local_60,
                                                       uStack_5c);
                                sqlite3_free(local_90);
                                iVar6 = iVar9;
                                iVar38 = iVar16;
                              } while (puVar11 == (undefined1 *)0x0);
                            }
                          }
LAB_00079b76:
                          local_120 = local_120 + 1;
                          sqlite3_free(local_70);
                          sqlite3_free(local_60);
LAB_00079b88:
                          puVar7 = puVar7 + -1;
                          puVar26 = puVar7;
                          if (-1 < (int)puVar7) {
                            puVar26 = puVar11;
                          }
                          if (puVar26 != (undefined1 *)0x0) goto LAB_0007a366;
                          iVar6 = __s[0x93];
                        } while( true );
                      }
                      if (iVar6 == 0) {
                        local_120 = (undefined1 *)0x0;
                        puVar7 = local_9c;
                        goto LAB_000798a8;
                      }
                      local_120 = (undefined1 *)0x0;
LAB_0007a5a2:
                      iVar6 = 0;
                      local_70 = (undefined1 *)0x0;
                      local_60 = (undefined1 *)0x0;
                      puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x23,&local_70,0);
                      if (puVar11 != (undefined1 *)0x0) {
LAB_0007a5bc:
                        *(undefined1 *)(param_1 + 0xe8) = 0;
                        sqlite3_free(iVar6);
                        goto joined_r0x0007a7f6;
                      }
                      sqlite3_bind_int64(local_70,1,local_118,iStack_114);
                      iVar38 = 0;
                      iVar9 = 0;
                      iVar6 = 0;
                      while (iVar16 = sqlite3_step(local_70), iVar16 == 100) {
                        iVar16 = iVar6;
                        if (iVar9 <= iVar38) {
                          iVar9 = iVar9 + 0x10;
                          iVar16 = sqlite3_realloc(iVar6,iVar9 * 4);
                          if (iVar16 == 0) {
                            sqlite3_reset(local_70);
                            *(undefined1 *)(param_1 + 0xe8) = 0;
                            sqlite3_free(iVar6);
                            puVar11 = (undefined1 *)0x7;
                            goto joined_r0x0007a7f6;
                          }
                        }
                        uVar34 = sqlite3_column_int(local_70,0);
                        *(undefined4 *)(iVar16 + iVar38 * 4) = uVar34;
                        iVar38 = iVar38 + 1;
                        iVar6 = iVar16;
                      }
                      puVar7 = (undefined1 *)sqlite3_reset(local_70);
                      puVar11 = puVar7;
                      if ((puVar7 != (undefined1 *)0x0) ||
                         (puVar11 = (undefined1 *)FUN_0006ecf4(param_1,0x1f,&local_60,0),
                         puVar11 != (undefined1 *)0x0)) goto LAB_0007a5bc;
                      sqlite3_bind_int64(local_60,2,local_118,iStack_114);
                      *(undefined1 *)(param_1 + 0xe8) = 1;
                      if (iVar38 == 0) {
                        *(undefined1 *)(param_1 + 0xe8) = 0;
                        sqlite3_free(iVar6);
                        local_9c = puVar7;
                        if (local_120 != (undefined1 *)0x0) {
LAB_0007a57a:
                          if ((local_74 < (int)(local_78 + 0x14)) &&
                             (FUN_00029ed8(&local_7c,&local_74,local_78 + 0x14,&local_9c),
                             local_9c != (undefined1 *)0x0)) {
                            local_fc = (undefined1 *)0x1;
                          }
                          else {
                            pbVar30 = (byte *)((int)local_7c + (int)local_78);
                            uVar3 = uVar44;
                            do {
                              pbVar36 = pbVar30;
                              uVar17 = (uint)uVar3;
                              bVar2 = (byte)uVar3;
                              uVar5 = uVar3 & 0x7f00000000;
                              uVar4 = uVar3 >> 7;
                              uVar3 = uVar3 >> 7;
                              pbVar30 = pbVar36 + 1;
                              *pbVar36 = bVar2 | 0x80;
                            } while ((uVar17 >> 7 != 0 || uVar5 != 0) || (int)(uVar4 >> 0x20) != 0);
                            *pbVar36 = bVar2 & 0x7f;
                            pbVar25 = (byte *)((int)local_7c +
                                              (int)(pbVar30 +
                                                   ((int)local_78 - ((int)local_7c + (int)local_78))
                                                   ));
                            uVar17 = (int)local_120 >> 0x1f;
                            pbVar36 = pbVar25;
                            puVar7 = local_120;
                            do {
                              pbVar31 = pbVar36;
                              bVar2 = (byte)puVar7;
                              puVar7 = (undefined1 *)((uint)puVar7 >> 7 | uVar17 << 0x19);
                              uVar17 = uVar17 >> 7;
                              *pbVar31 = bVar2 | 0x80;
                              pbVar36 = pbVar31 + 1;
                            } while (puVar7 != (undefined1 *)0x0 || uVar17 != 0);
                            *pbVar31 = bVar2 & 0x7f;
                            local_78 = pbVar31 + 1 +
                                       ((int)(pbVar30 +
                                             ((int)local_78 - ((int)local_7c + (int)local_78))) -
                                       (int)pbVar25);
                            local_fc = (undefined1 *)0x1;
                          }
                          goto LAB_00079896;
                        }
                        puVar7 = (undefined1 *)0x0;
                      }
                      else {
                        piVar41 = (int *)(iVar6 + -4);
                        iVar9 = 0;
                        do {
                          piVar41 = piVar41 + 1;
                          if (iVar9 == *piVar41) {
                            puVar7 = (undefined1 *)0x0;
                            bVar42 = true;
                          }
                          else {
                            sqlite3_bind_int(local_60,3);
                            sqlite3_bind_int(local_60,1,iVar9);
                            sqlite3_step(local_60);
                            puVar7 = (undefined1 *)sqlite3_reset(local_60);
                            bVar42 = puVar7 == (undefined1 *)0x0;
                          }
                          iVar9 = iVar9 + 1;
                          if (iVar38 <= iVar9) {
                            bVar42 = false;
                          }
                        } while (bVar42);
                        *(undefined1 *)(param_1 + 0xe8) = 0;
                        sqlite3_free(iVar6);
                        local_9c = puVar7;
                        if (local_120 != (undefined1 *)0x0) {
                          if (puVar7 == (undefined1 *)0x0) goto LAB_0007a57a;
                          goto LAB_0007a306;
                        }
                      }
                    }
                    else {
LAB_00079896:
                      puVar7 = local_9c;
                      if (local_120 == (undefined1 *)0x0) goto LAB_000798a8;
LAB_0007989a:
                      iVar6 = __s[10];
                      __s[10] = -iVar6;
                      __s[0xb] = -__s[0xb] - (uint)(iVar6 != 0);
                      puVar7 = local_9c;
                    }
                    goto LAB_000798a8;
                  }
                  goto LAB_0007952c;
                }
                local_9c = (undefined1 *)0x7;
              }
              goto LAB_00079428;
            }
            iVar6 = iStack_114 + (uint)(0xfffffffe < local_118);
            iVar38 = 0;
            local_9c = puVar7;
LAB_0007946c:
            puVar7 = (undefined1 *)FUN_0006ecf4(param_1,0xf,&local_60,0);
            if (puVar7 == (undefined1 *)0x0) {
              sqlite3_bind_int64(local_60,1,(int)(uVar44 + 2),(int)(uVar44 + 2 >> 0x20));
              uVar17 = iVar6 >> 0x1f & 0x3ff;
              iVar6 = iVar6 + (uint)CARRY4(uVar17,local_118 + 1);
              uVar17 = uVar17 + local_118 + 1 >> 10 | iVar6 * 0x400000;
              uVar18 = uVar17 + 1;
              sqlite3_bind_int64(local_60,2,uVar18 * 0x400,
                                 ((iVar6 >> 10) + (uint)(0xfffffffe < uVar17)) * 0x400 |
                                 uVar18 >> 0x16);
              iVar6 = sqlite3_step(local_60);
              if (iVar6 == 100) {
                iVar6 = sqlite3_column_type(local_60,0);
                local_9c = (undefined1 *)sqlite3_reset(local_60);
                if (iVar6 == 5) {
                  __s[0x91] = __s[0x91] | 2;
                }
              }
              else {
                local_9c = (undefined1 *)sqlite3_reset(local_60);
              }
              goto LAB_000794de;
            }
            goto LAB_0007952c;
          }
          goto LAB_00079428;
        }
        goto LAB_000793c0;
      }
    }
    else {
      local_9c = local_60;
    }
  }
  else {
    local_9c = local_60;
  }
LAB_00079314:
  sqlite3_free(__s);
  sqlite3_free(local_7c);
  return local_9c;
LAB_00079644:
  uVar43 = sqlite3_column_int64(local_60,1);
  uVar46 = sqlite3_column_int64(local_60,2);
  uVar45 = sqlite3_column_int64(local_60,3);
  uVar34 = sqlite3_column_blob(local_60,4);
  uVar35 = sqlite3_column_bytes(local_60,4);
  puVar7 = (undefined1 *)
           FUN_00028d94(iVar6,0,(int)uVar43,(int)((ulonglong)uVar43 >> 0x20),uVar46,uVar45,uVar34,
                        uVar35,__s[0x92] + iVar6 * 4);
  __s[0x93] = __s[0x93] + 1;
  iVar6 = iVar6 + 1;
  if (puVar7 != (undefined1 *)0x0) goto LAB_0007991c;
  goto LAB_000796b6;
LAB_0007991c:
  sqlite3_reset(local_60);
LAB_0007952c:
  local_9c = puVar7;
LAB_00079428:
  FUN_000569d8(piVar24);
  if (local_9c != (undefined1 *)0x0 || local_110 < 1) goto LAB_000793c0;
  goto LAB_00079382;
code_r0x0007a2e6:
  iVar38 = iVar38 + 1;
  puVar40 = puVar40 + 8;
  if (iVar38 == 0x10) goto LAB_00079f54;
  goto LAB_00079e52;
LAB_0007a366:
  if (puVar11 == (undefined1 *)0x0) {
    if ((undefined1 *)__s[0x93] != local_120) goto LAB_0007a5a2;
    local_9c = puVar11;
    if (local_120 == (undefined1 *)0x0) {
      puVar7 = (undefined1 *)0x0;
      goto LAB_000798a8;
    }
    goto LAB_0007a57a;
  }
joined_r0x0007a7f6:
  local_9c = puVar11;
  puVar7 = local_9c;
  if (local_120 != (undefined1 *)0x0) {
LAB_0007a306:
    local_fc = (undefined1 *)0x1;
    goto LAB_0007989a;
  }
LAB_000798a8:
  iVar6 = 0xf;
  piVar41 = __s;
  local_60 = puVar7;
  while (piVar41[0x8c] < 1) {
    sqlite3_free(piVar41[0x8b]);
    sqlite3_free(piVar41[0x88]);
    bVar42 = iVar6 == 0;
    piVar41 = piVar41 + -8;
    uVar34 = extraout_r1;
    iVar6 = iVar6 + -1;
    if (bVar42) goto LAB_000798d2;
  }
  if (iVar6 == 0) {
    if ((local_60 == (undefined1 *)0x0) &&
       ((10 < __s[0x1d] ||
        (FUN_00029ed8(__s + 0x1b,__s + 0x1d,0xb,&local_60), local_60 == (undefined1 *)0x0)))) {
      *(undefined1 *)__s[0x1b] = 1;
      iVar38 = __s[0x1b];
      uVar17 = __s[0xe];
      uVar18 = __s[0xf];
      pbVar30 = (byte *)(iVar38 + 1);
      do {
        pbVar36 = pbVar30;
        bVar2 = (byte)uVar17;
        uVar17 = uVar17 >> 7 | uVar18 << 0x19;
        uVar18 = uVar18 >> 7;
        *pbVar36 = bVar2 | 0x80;
        pbVar30 = pbVar36 + 1;
      } while (uVar17 != 0 || uVar18 != 0);
      iVar6 = 1;
      *pbVar36 = bVar2 & 0x7f;
      __s[0x1c] = (int)(pbVar36 + 1 + (1 - (iVar38 + 1)));
    }
    else {
      iVar6 = 1;
    }
  }
  piVar41 = __s;
  do {
    if ((0 < piVar41[0x14]) && (local_60 == (undefined1 *)0x0)) {
      local_60 = (undefined1 *)
                 FUN_00072ac0(param_1,piVar41[0x13],piVar41[0xe],piVar41[0xf],piVar41[0x13],
                              piVar41[0x14]);
    }
    piVar33 = piVar41 + 8;
    sqlite3_free(piVar41[0x13]);
    sqlite3_free(piVar41[0x10]);
    piVar41 = piVar33;
  } while (__s + iVar6 * 8 != piVar33);
  if (local_60 == (undefined1 *)0x0) {
    local_60 = (undefined1 *)
               FUN_00072b4c(param_1,__s[iVar6 * 8 + 0x13],__s[2] + 1,
                            __s[3] + (uint)(0xfffffffe < (uint)__s[2]),__s[4]);
  }
  sqlite3_free(__s[iVar6 * 8 + 0x13]);
  sqlite3_free(__s[iVar6 * 8 + 0x10]);
  local_9c = local_60;
  uVar34 = extraout_r1_00;
LAB_000798d2:
  if ((local_120 == (undefined1 *)0x0) && ((char)__s[0xc] == '\0')) {
    FUN_00072c08(param_1,uVar34,(int)(uVar44 + 1),(int)(uVar44 + 1 >> 0x20),__s[10],__s[0xb]);
  }
  goto LAB_00079428;
LAB_000793c0:
  if ((local_fc != (undefined1 *)0x0) && (local_9c == (undefined1 *)0x0)) {
    local_60 = local_9c;
    puVar7 = (undefined1 *)FUN_0006ecf4(param_1,0x17,&local_60);
    if (puVar7 == (undefined1 *)0x0) {
      sqlite3_bind_int(local_60,1);
      sqlite3_bind_blob(local_60,2,local_7c,local_78,0);
      sqlite3_step(local_60);
      puVar7 = (undefined1 *)sqlite3_reset(local_60);
    }
    local_9c = puVar7;
  }
  goto LAB_00079314;
}
