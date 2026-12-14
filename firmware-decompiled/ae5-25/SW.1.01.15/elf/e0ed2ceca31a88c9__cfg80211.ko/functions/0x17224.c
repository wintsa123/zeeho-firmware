// 功能：实现 cfg80211_wext_giwscan：处理相关业务逻辑；调用 FUN_00016d10、FUN_00015e7c、__local_bh_enable_ip、__memzero、ieee80211_frequency_to_channel，使用字符串 "tsf=%016llx"，并访问全局量 LAB_00017b32，根据条件分支处理。
// 名称：cfg80211_wext_giwscan
// 地址：0x17224
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 * cfg80211_wext_giwscan(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  size_t sVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  bool bVar22;
  undefined1 auStack_c8 [4];
  undefined4 *local_c4;
  undefined4 *local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  ulonglong *local_b0;
  undefined4 *local_ac;
  char *local_a8;
  undefined4 *local_a4;
  byte *pbStack_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int local_90;
  int local_8c;
  undefined4 local_84;
  byte local_80;
  byte bStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  ushort uStack_7c;
  ushort uStack_7a;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_68;
  char acStack_5a [54];

  local_b4 = *(uint *)(param_1 + 0x30) & 1;
  if (local_b4 == 0) {
    puVar6 = (undefined4 *)0xffffff9c;
  }
  else {
    local_c4 = param_4;
    local_b8 = param_3;
    puVar6 = (undefined4 *)FUN_00016d10(*(undefined4 *)(param_1 + 0xc0));
    if (puVar6 < (undefined4 *)0xfffff001) {
      if ((puVar6[0x23] == 0) && (puVar6[0x24] == 0)) {
        uVar2 = *(ushort *)(local_b8 + 4);
        puVar19 = (undefined4 *)((int)local_c4 + (uint)uVar2);
        *(int *)(((uint)auStack_c8 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_c8 & 0xffffe000) + 4) + 0x200;
        local_94 = &jiffies;
        local_c0 = puVar6;
        local_ac = puVar6 + 0x1e;
        FUN_00015e7c(puVar6,jiffies + -3000);
        puVar11 = (undefined4 *)puVar6[0x1e];
        if (puVar6 + 0x1e == puVar11) {
          __local_bh_enable_ip(0x175f0,0x200);
          puVar6 = (undefined4 *)0x0;
LAB_00017b32:
          *(short *)(local_b8 + 4) = (short)puVar6;
          return (undefined4 *)0x0;
        }
        if (0x14 < uVar2) {
          local_9c = 0x51eb851f;
          local_98 = -0x2b5b;
          local_90 = -3999;
          local_bc = 500000;
          puVar20 = local_c4;
          do {
            __memzero(&local_84,0x14);
            uVar8 = puVar11[0x1a];
            puVar6 = puVar20 + 5;
            uStack_7a = *(ushort *)(puVar11 + 0x1b);
            uStack_7e = (undefined1)uVar8;
            uStack_7d = (undefined1)((uint)uVar8 >> 8);
            uStack_7c = (ushort)((uint)uVar8 >> 0x10);
            local_84 = CONCAT22(0x8b15,(undefined2)local_84);
            local_80 = 1;
            bStack_7f = 0;
            if (puVar19 <= puVar6) break;
            local_84 = 0x8b150014;
            *puVar20 = 0x8b150014;
            puVar20[1] = CONCAT13(uStack_7d,CONCAT12(uStack_7e,1));
            puVar20[2] = CONCAT22(uStack_7a,uStack_7c);
            puVar20[3] = uStack_78;
            puVar20[4] = uStack_74;
            if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefec) {
LAB_000175f0:
              __local_bh_enable_ip(0x175f0,0x200);
              if (puVar6 == (undefined4 *)0x0) {
                puVar6 = (undefined4 *)-(int)local_c4;
              }
LAB_00017b2c:
              if (-1 < (int)puVar6) goto LAB_00017b32;
              goto LAB_000178b6;
            }
            __memzero(&local_84,0x14);
            puVar21 = puVar20 + 8;
            local_84 = CONCAT22(0x8b05,(undefined2)local_84);
            uVar8 = ieee80211_frequency_to_channel(*(undefined2 *)(puVar11[0x12] + 4));
            local_80 = (byte)uVar8;
            bStack_7f = (byte)((uint)uVar8 >> 8);
            uStack_7e = (undefined1)((uint)uVar8 >> 0x10);
            uStack_7d = (undefined1)((uint)uVar8 >> 0x18);
            uStack_7c = 0;
            if (puVar19 <= puVar21) break;
            local_84 = CONCAT22(local_84._2_2_,0xc);
            puVar20[6] = uVar8;
            puVar20[5] = local_84;
            puVar20[7] = (uint)uStack_7a << 0x10;
            if (puVar6 == puVar21) break;
            puVar6 = puVar21;
            if ((undefined4 *)0xffffefff < puVar21 && puVar20 != (undefined4 *)0xffffefe0) {
LAB_00017b86:
              uStack_7c = 0;
              goto LAB_000175f0;
            }
            __memzero(&local_84,0x14,&uStack_78);
            puVar21 = local_c0;
            puVar6 = puVar20 + 0xb;
            uVar2 = *(ushort *)(puVar11[0x12] + 4);
            local_84 = CONCAT22(0x8b05,(undefined2)local_84);
            uStack_7c = 6;
            local_80 = (byte)uVar2;
            bStack_7f = (byte)(uVar2 >> 8);
            uStack_7e = 0;
            uStack_7d = 0;
            if (puVar19 <= puVar6) break;
            local_84 = 0x8b05000c;
            puVar9 = &uStack_78;
            puVar20[8] = 0x8b05000c;
            puVar20[9] = (uint)uVar2;
            puVar20[10] = CONCAT22(uStack_7a,6);
            if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefd4)
            goto LAB_000175f0;
            if (local_c0[0x5f] != 0) {
              __memzero(&local_84,0x14,puVar9);
              local_84 = CONCAT22(0x8c01,(undefined2)local_84);
              uStack_7d = 0x43;
              if (puVar21[0x5f] == 1) {
                iVar16 = puVar11[0x18];
                uStack_7d = 0x4b;
                bStack_7f = (char)((longlong)local_9c * (longlong)iVar16 >> 0x25) -
                            (char)(iVar16 >> 0x1f);
                if (iVar16 < local_98) {
                  local_80 = 0;
                }
                else if (iVar16 < local_90) {
                  local_80 = bStack_7f + 0x6e;
                }
                else {
                  local_80 = 0x46;
                }
              }
              else if (puVar21[0x5f] == 2) {
                bStack_7f = *(byte *)(puVar11 + 0x18);
                local_80 = bStack_7f;
              }
              puVar6 = puVar20 + 0xd;
              if (puVar19 <= puVar6) break;
              local_84 = 0x8c010008;
              puVar9 = (undefined4 *)0x8c010008;
              puVar20[0xb] = 0x8c010008;
              puVar20[0xc] = CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(bStack_7f,local_80)));
              if ((undefined4 *)0xffffefff < puVar6 && puVar20 != (undefined4 *)0xffffefcc)
              goto LAB_000175f0;
            }
            __memzero(&local_84,0x14,puVar9);
            puVar20 = puVar6 + 2;
            uVar17 = 0;
            local_84 = CONCAT22(0x8b2b,(undefined2)local_84);
            if ((*(ushort *)((int)puVar11 + 0x66) & 0x10) == 0) {
              uStack_7a = 0x8000;
            }
            else {
              uStack_7a = 0x800;
            }
            uStack_7c = 0;
            if (puVar19 <= puVar20) break;
            local_84 = 0x8b2b0008;
            bVar22 = puVar6 != (undefined4 *)0xffffeff8;
            *puVar6 = 0x8b2b0008;
            puVar6[1] = (uint)uStack_7a << 0x10;
            puVar6 = puVar20;
            if ((undefined4 *)0xffffefff < puVar20 && bVar22) goto LAB_00017b86;
            local_b0 = (ulonglong *)puVar11[0x14];
            pbVar15 = (byte *)((int)local_b0 + 0x15);
            iVar16 = (int)local_b0[2];
            if (iVar16 < 2) {
              if ((*(ushort *)((int)puVar11 + 0x66) & 3) != 0) {
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8b07,(undefined2)local_84);
LAB_00017ada:
                if ((int)((uint)*(ushort *)((int)puVar11 + 0x66) << 0x1f) < 0) {
                  local_80 = 3;
                }
                else {
                  local_80 = 1;
                }
                goto LAB_00017922;
              }
LAB_00017944:
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8c02,(undefined2)local_84);
              sprintf(acStack_5a,"tsf=%016llx",*local_b0);
              sVar10 = strlen(acStack_5a);
              uStack_7c = (ushort)sVar10;
              puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
              if (puVar6 < puVar19) {
                local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                *puVar20 = local_84;
                puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                if (sVar10 != 0) {
                  memcpy(puVar20 + 2,acStack_5a,sVar10);
                }
                if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b9a;
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8c02,(undefined2)local_84);
                uVar17 = jiffies_to_msecs(*local_94 - puVar11[10]);
                sprintf(acStack_5a," Last beacon: %ums ago",uVar17);
                sVar10 = strlen(acStack_5a);
                uStack_7c = (ushort)sVar10;
                puVar20 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                if (puVar20 < puVar19) {
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar6 = local_84;
                  puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar6 + 2,acStack_5a,sVar10);
                  }
                  if (puVar20 < (undefined4 *)0xfffff001) {
                    if (local_b0 != (ulonglong *)0x0) {
                      uVar4 = local_b0[2];
                      pbVar18 = pbVar15;
                      while (uVar17 = (int)(pbVar15 + (int)uVar4) - (int)pbVar18,
                            0x400 < (int)uVar17) {
                        pbVar5 = pbVar18 + pbVar18[1] + 2;
                        do {
                          pbVar14 = pbVar5;
                          pbVar5 = pbVar14 + pbVar14[1] + 2;
                        } while ((int)(pbVar14 + pbVar14[1] + 2) - (int)pbVar18 < 0x400);
                        __memzero(&local_70,0x14);
                        uVar17 = (int)pbVar14 - (int)pbVar18 & 0xffff;
                        puVar6 = (undefined4 *)(uVar17 + 8 + (int)puVar20);
                        local_70 = CONCAT22(0x8c05,(undefined2)local_70);
                        sVar3 = (short)((int)pbVar14 - (int)pbVar18);
                        local_68 = CONCAT22(local_68._2_2_,sVar3);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_70 = CONCAT22(0x8c05,sVar3 + 8);
                        *puVar20 = local_70;
                        puVar20[1] = local_68;
                        if (pbVar18 != (byte *)0x0 && uVar17 != 0) {
                          memcpy(puVar20 + 2,pbVar18,uVar17);
                        }
                        if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b9a;
                        puVar20 = puVar6;
                        pbVar18 = pbVar14;
                      }
                      if (pbVar18 < pbVar15 + (int)uVar4) {
                        __memzero(&local_70,0x14);
                        uVar12 = uVar17 & 0xffff;
                        puVar6 = (undefined4 *)(uVar12 + 8 + (int)puVar20);
                        local_68 = CONCAT22(local_68._2_2_,(short)uVar17);
                        local_70 = CONCAT22(0x8c05,(undefined2)local_70);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_70 = CONCAT22(0x8c05,(short)uVar17 + 8);
                        *puVar20 = local_70;
                        puVar20[1] = local_68;
                        if (pbVar18 != (byte *)0x0 && uVar12 != 0) {
                          memcpy(puVar20 + 2,pbVar18,uVar12);
                        }
                        puVar20 = puVar6;
                      }
                      else {
                      }
                    }
                  }
                  goto LAB_0001788a;
                }
              }
LAB_000175ea:
              puVar20 = (undefined4 *)0xfffffff9;
LAB_000175ee:
              puVar6 = puVar20;
              goto LAB_000175f0;
            }
            local_a8 = "Mesh Network Path Selection Protocol ID: 0x%02X";
            local_a4 = puVar11;
            pbStack_a0 = pbVar15;
            do {
              uVar12 = (uint)pbVar15[1];
              if (iVar16 + -2 < (int)uVar12) break;
              bVar1 = *pbVar15;
              if (bVar1 == 0x71) {
                if (uVar12 == 7) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8c02,(undefined2)local_84);
                  sprintf(acStack_5a,local_a8,(uint)pbVar15[2]);
                  sVar10 = strlen(acStack_5a);
                  uStack_7c = (ushort)sVar10;
                  puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                  if (puVar19 <= puVar6) goto LAB_000175ea;
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar20 = local_84;
                  puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar20 + 2,acStack_5a,sVar10);
                  }
                  if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                  sprintf(acStack_5a,"Path Selection Metric ID: 0x%02X",(uint)pbVar15[3]);
                  sVar10 = strlen(acStack_5a);
                  uStack_7c = (ushort)sVar10;
                  puVar11 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                  if (puVar19 <= puVar11) goto LAB_000175ea;
                  local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                  *puVar6 = local_84;
                  puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                  if (sVar10 != 0) {
                    memcpy(puVar6 + 2,acStack_5a,sVar10);
                  }
                  puVar20 = puVar11;
                  if (puVar11 < (undefined4 *)0xfffff001) {
                    sprintf(acStack_5a,"Congestion Control Mode ID: 0x%02X",(uint)pbVar15[4]);
                    sVar10 = strlen(acStack_5a);
                    uStack_7c = (ushort)sVar10;
                    puVar20 = (undefined4 *)((int)puVar11 + sVar10 + 8);
                    if (puVar19 <= puVar20) goto LAB_000175ea;
                    local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                    *puVar11 = local_84;
                    puVar11[1] = CONCAT22(uStack_7a,uStack_7c);
                    if (sVar10 != 0) {
                      memcpy(puVar11 + 2,acStack_5a,sVar10);
                    }
                    if (puVar20 < (undefined4 *)0xfffff001) {
                      sprintf(acStack_5a,"Synchronization ID: 0x%02X",(uint)pbVar15[5]);
                      sVar7 = strlen(acStack_5a);
                      iVar13 = sVar7 + 8;
                      uStack_7c = (ushort)sVar7;
                      puVar6 = (undefined4 *)((int)puVar20 + iVar13);
                      if (puVar19 <= puVar6) goto LAB_000175ea;
                      local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                      *(undefined4 *)((int)puVar11 + sVar10 + 8) = local_84;
                      puVar20[1] = CONCAT22(uStack_7a,uStack_7c);
                      local_8c = iVar13;
                      if (sVar7 != 0) {
                        memcpy(puVar20 + 2,acStack_5a,sVar7);
                      }
                      if ((undefined4 *)0xfffff000 < puVar6) {
LAB_00017b80:
                        puVar11 = local_a4;
                        puVar20 = puVar6;
                        goto LAB_0001788a;
                      }
                      sprintf(acStack_5a,"Authentication ID: 0x%02X",(uint)pbVar15[6]);
                      sVar10 = strlen(acStack_5a);
                      uStack_7c = (ushort)sVar10;
                      puVar11 = (undefined4 *)(sVar10 + 8 + (int)puVar6);
                      if (puVar19 <= puVar11) goto LAB_000175ea;
                      local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                      *(undefined4 *)((int)puVar20 + local_8c) = local_84;
                      puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                      if (sVar10 != 0) {
                        memcpy(puVar6 + 2,acStack_5a,sVar10);
                      }
                      puVar20 = puVar11;
                      if (puVar11 < (undefined4 *)0xfffff001) {
                        sprintf(acStack_5a,"Formation Info: 0x%02X",(uint)pbVar15[7]);
                        sVar10 = strlen(acStack_5a);
                        uStack_7c = (ushort)sVar10;
                        puVar6 = (undefined4 *)((int)puVar11 + sVar10 + 8);
                        if (puVar19 <= puVar6) goto LAB_000175ea;
                        local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                        *puVar11 = local_84;
                        puVar11[1] = CONCAT22(uStack_7a,uStack_7c);
                        if (sVar10 != 0) {
                          memcpy(puVar11 + 2,acStack_5a,sVar10);
                        }
                        if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                        sprintf(acStack_5a,"Capabilities: 0x%02X",(uint)pbVar15[8]);
                        sVar7 = strlen(acStack_5a);
                        uStack_7c = (ushort)sVar7;
                        puVar20 = (undefined4 *)(sVar7 + 8 + (int)puVar6);
                        if (puVar19 <= puVar20) goto LAB_000175ea;
                        local_84 = CONCAT22(local_84._2_2_,uStack_7c + 8);
                        *(undefined4 *)((int)puVar11 + sVar10 + 8) = local_84;
                        puVar6[1] = CONCAT22(uStack_7a,uStack_7c);
                        if (sVar7 != 0) {
                          memcpy(puVar6 + 2,acStack_5a,sVar7);
                        }
                        if (puVar20 < (undefined4 *)0xfffff001) {
                          uVar12 = (uint)pbVar15[1];
                          uVar17 = local_b4;
                          goto LAB_000174fc;
                        }
                      }
                    }
                  }
                  puVar11 = local_a4;
                  goto LAB_0001788a;
                }
                uVar17 = local_b4;
              }
              else if (bVar1 < 0x72) {
                if ((bVar1 == 1) || (bVar1 == 0x32)) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8b21,(undefined2)local_84);
                  puVar6 = puVar20 + 1;
                  uStack_7c = 0;
                  uVar12 = 0;
                  if (pbVar15[1] != 0) {
                    puVar6 = puVar20 + 3;
                    iVar13 = local_bc * (pbVar15[2] & 0x7f);
                    local_80 = (byte)iVar13;
                    bStack_7f = (byte)((uint)iVar13 >> 8);
                    uStack_7e = (undefined1)((uint)iVar13 >> 0x10);
                    uStack_7d = (undefined1)((uint)iVar13 >> 0x18);
                    if (puVar19 <= puVar6) goto LAB_000175ea;
                    pbVar18 = pbVar15 + 2;
                    while( true ) {
                      local_84 = CONCAT22(local_84._2_2_,(short)puVar6 - (short)puVar20);
                      puVar6[-2] = CONCAT13(uStack_7d,
                                            CONCAT12(uStack_7e,CONCAT11(bStack_7f,local_80)));
                      puVar6[-1] = (uint)uStack_7a << 0x10;
                      *puVar20 = local_84;
                      uVar12 = (uint)pbVar15[1];
                      if ((int)uVar12 <= (int)(pbVar18 + ~(uint)pbVar15)) break;
                      pbVar18 = pbVar18 + 1;
                      puVar6 = puVar6 + 2;
                      iVar13 = local_bc * (*pbVar18 & 0x7f);
                      local_80 = (byte)iVar13;
                      bStack_7f = (byte)((uint)iVar13 >> 8);
                      uStack_7e = (undefined1)((uint)iVar13 >> 0x10);
                      uStack_7d = (undefined1)((uint)iVar13 >> 0x18);
                      if (puVar19 <= puVar6) goto LAB_000175ea;
                    }
                  }
                  puVar20 = puVar6;
                }
                else if (bVar1 == 0) {
                  __memzero(&local_84,0x14);
                  local_84 = CONCAT22(0x8b1b,(undefined2)local_84);
                  bVar1 = pbVar15[1];
                  sVar10 = (size_t)bVar1;
                  uStack_7a = 1;
                  puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                  uStack_7c = (ushort)bVar1;
                  if (puVar6 < puVar19) {
                    local_84 = CONCAT22(0x8b1b,bVar1 + 8);
                    *puVar20 = local_84;
                    puVar20[1] = CONCAT22(1,uStack_7c);
                    if (bVar1 != 0 && pbVar15 != (byte *)0xfffffffe) goto LAB_00017566;
                    goto LAB_000174ee;
                  }
                  goto LAB_000175ea;
                }
              }
              else if (bVar1 == 0x72) {
                __memzero(&local_84,0x14);
                local_84 = CONCAT22(0x8b1b,(undefined2)local_84);
                bVar1 = pbVar15[1];
                sVar10 = (size_t)bVar1;
                uStack_7a = 1;
                puVar6 = (undefined4 *)(sVar10 + 8 + (int)puVar20);
                uStack_7c = (ushort)bVar1;
                if (puVar19 <= puVar6) goto LAB_000175ea;
                local_84 = CONCAT22(0x8b1b,bVar1 + 8);
                *puVar20 = local_84;
                puVar20[1] = CONCAT22(1,uStack_7c);
                if (pbVar15 != (byte *)0xfffffffe && bVar1 != 0) {
LAB_00017566:
                  uStack_7a = 1;
                  memcpy(puVar20 + 2,pbVar15 + 2,sVar10);
                }
LAB_000174ee:
                if ((undefined4 *)0xfffff000 < puVar6) goto LAB_00017b80;
                uVar12 = (uint)pbVar15[1];
                puVar20 = puVar6;
              }
LAB_000174fc:
              iVar16 = (iVar16 - uVar12) + -2;
              pbVar15 = pbVar15 + uVar12 + 2;
            } while (1 < iVar16);
            pbVar15 = pbStack_a0;
            puVar11 = local_a4;
            if ((*(ushort *)((int)local_a4 + 0x66) & 3) == 0) {
              if (uVar17 == 0) goto LAB_00017944;
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8b07,(undefined2)local_84);
            }
            else {
              __memzero(&local_84,0x14);
              local_84 = CONCAT22(0x8b07,(undefined2)local_84);
              if (uVar17 == 0) goto LAB_00017ada;
            }
            local_80 = 7;
LAB_00017922:
            uStack_7d = 0;
            uStack_7e = 0;
            bStack_7f = 0;
            puVar6 = puVar20 + 2;
            if (puVar19 <= puVar6) goto LAB_000175ea;
            local_84 = CONCAT22(local_84._2_2_,8);
            bVar22 = puVar20 == (undefined4 *)0xffffeff8;
            *puVar20 = local_84;
            puVar20[1] = (uint)local_80;
            puVar20 = puVar6;
            if (puVar6 < (undefined4 *)0xfffff000 || bVar22) goto LAB_00017944;
LAB_00017b9a:
            puVar20 = puVar6;
LAB_0001788a:
            if ((undefined4 *)0xfffff000 < puVar20) goto LAB_000175ee;
            puVar11 = (undefined4 *)*puVar11;
            if (local_ac == puVar11) {
              puVar6 = (undefined4 *)((int)puVar20 - (int)local_c4);
              __local_bh_enable_ip(0x175f0,0x200);
              goto LAB_00017b2c;
            }
          } while (0x14 < (uint)((int)puVar19 - (int)puVar20));
        }
        __local_bh_enable_ip(0x175f0,0x200);
        puVar6 = (undefined4 *)0xfffffff9;
LAB_000178b6:
        *(undefined2 *)(local_b8 + 4) = 0;
      }
      else {
        puVar6 = (undefined4 *)0xfffffff5;
      }
    }
  }
  return puVar6;
}
