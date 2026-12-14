// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000178f8、FUN_000210ac、FUN_0001e378、FUN_000241c8、software_udf，操作全局量 LAB_0003a330、LAB_0003a368，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a2cc
// 地址：0x3a2cc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0003a2cc(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  short *psVar11;
  uint uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  short sVar24;
  int iVar25;
  int iVar26;
  short *psVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  bool bVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  uint local_e8;
  uint local_d8;
  uint uStack_d4;
  uint local_d0;
  undefined2 local_9a;
  short local_98;
  undefined2 local_96;
  undefined4 *local_94;
  int local_90;
  undefined4 local_8c;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 **local_74;
  undefined4 local_70;
  undefined2 *puStack_6c;
  short *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;

  puVar31 = (uint *)param_1[3];
  iVar14 = param_1[1];
  puVar6 = (undefined4 *)*param_1;
  local_9a = 0xffff;
  iVar15 = puVar6[1] + 8 + (uint)(byte)puVar31[4] * 0x48;
  puVar18 = *(undefined4 **)(iVar15 + 0x44);
  iVar16 = *(int *)(iVar15 + 0x10);
  if (puVar18 == (undefined4 *)0x0) {
    if ((int)((uint)*(byte *)(iVar16 + 0x2a) << 0x1a) < 0) {
      puVar19 = *(undefined4 **)(iVar16 + 8);
      uVar21 = (uint)(puVar19 != (undefined4 *)0x0);
      sVar24 = *(short *)(iVar16 + 0x26);
    }
    else {
      uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar19 = &local_70;
      uVar21 = 1;
      uStack_3c = CONCAT13((char)((uint)uStack_5c >> 0x18),0x50000);
      local_70 = 0;
      local_64 = iVar16;
      local_60 = 0;
      puStack_6c = &local_9a;
      local_58 = 0;
      uStack_54 = uStack_5c;
      uStack_3c = CONCAT22(uStack_3c._2_2_,1);
      local_50 = 0;
      uStack_4c = uStack_5c;
      local_96 = 0;
      local_48 = 0;
      uStack_44 = uStack_5c;
      local_98 = *(short *)(iVar16 + 0x26);
      local_40 = CONCAT22(1,*(undefined2 *)(iVar16 + 0x28));
      local_68 = &local_98;
      sVar24 = local_98;
      if (-1 < (int)((uint)*(byte *)(iVar15 + 0x25) << 0x1f)) {
        uStack_5c = *(undefined4 *)(*(int *)(iVar15 + 0x10) + 8);
      }
    }
  }
  else {
    uVar21 = 1;
    puVar19 = puVar18;
    sVar24 = *(short *)(iVar16 + 0x26);
  }
  if (sVar24 < 0xb) {
    iVar26 = 0;
    iVar7 = param_1[4];
  }
  else {
    sVar4 = FUN_000178f8((int)sVar24,(int)sVar24 >> 0x1f);
    iVar26 = (int)(short)(sVar4 + -0x21);
    iVar7 = param_1[4];
  }
  if (iVar7 != 0) {
    uVar8 = 0;
    uVar20 = 1;
    goto LAB_0003a330;
  }
  uVar29 = *(ushort *)(puVar6 + 10) & 0x20;
  uVar8 = 0;
  if ((*(ushort *)(puVar6 + 10) & 0x20) == 0) {
    uVar20 = (uint)(puVar18 == (undefined4 *)0x0) & *(uint *)(*(int *)*puVar6 + 0x18) >> 0x14;
    if (uVar20 != 0) {
      bVar2 = *(byte *)(iVar15 + 0x25);
      uVar8 = bVar2 & 1;
      if ((bVar2 & 1) == 0) {
        if ((*(byte *)(iVar16 + 0x2a) & 0x20) != 0 || (bVar2 & 0x28) != 0) goto LAB_0003a330;
        uVar23 = *(uint *)(iVar14 + 0x14);
        uVar30 = *(int *)(iVar14 + 0xc) * 0x30 + uVar23;
        uVar29 = 0;
        if (uVar23 < uVar30) {
          sVar24 = sVar24 + (short)iVar26;
          local_e8._0_2_ = sVar24 + 4;
          do {
            if (((((*(uint *)(uVar23 + 0x20) & puVar31[2]) == 0 &&
                   (*(uint *)(uVar23 + 0x24) & puVar31[3]) == 0) &&
                 (*(int *)(uVar23 + 0x14) == *(int *)(iVar15 + 0x2c))) &&
                ((*(ushort *)(uVar23 + 0xc) & 0x82) != 0)) &&
               (iVar7 = FUN_000210ac(uVar23,*(undefined4 *)(iVar15 + 0x10)), iVar7 != 0)) {
              iVar7 = *(int *)(iVar16 + 0xc);
              *(undefined2 *)(puVar31 + 6) = 1;
              puVar31[10] = 1;
              puVar31[8] = 0;
              *(uint *)puVar31[0xc] = uVar23;
              *(short *)((int)puVar31 + 0x12) = (short)local_e8;
              sVar4 = (short)local_e8;
              if ((iVar7 == 0) && (-1 < (int)((uint)*(byte *)(iVar16 + 0x2a) << 0x1e))) {
                sVar4 = sVar24 + 0x1c;
                *(short *)((int)puVar31 + 0x12) = sVar4;
              }
              *(undefined2 *)((int)puVar31 + 0x16) = 0x2b;
              if (sVar4 < 0) {
                *(undefined2 *)((int)puVar31 + 0x12) = 0;
              }
              uVar5 = FUN_0001e378(iVar26);
              uVar8 = *(uint *)(uVar23 + 0x20);
              uVar29 = *(uint *)(uVar23 + 0x24);
              puVar31[9] = 0x4000;
              *(undefined2 *)(puVar31 + 5) = uVar5;
              iVar7 = *param_1;
              iVar9 = param_1[4];
              *puVar31 = param_3 | uVar8;
              puVar31[1] = param_4 | uVar29;
              uVar8 = FUN_000241c8(iVar7,iVar9,puVar31);
              uVar29 = (uint)(uVar8 == 0);
            }
            else {
              uVar8 = 0;
              uVar29 = uVar20;
            }
            uVar23 = uVar23 + 0x30;
            if (uVar23 < uVar30) {
              uVar12 = uVar29;
            }
            else {
              uVar12 = 0;
            }
          } while (uVar12 != 0);
          uVar20 = uVar29;
          goto LAB_0003a330;
        }
      }
      uVar8 = uVar29;
      goto LAB_0003a330;
    }
    uVar8 = uVar29;
  }
  uVar20 = 1;
LAB_0003a330:
  if ((uVar21 & uVar20) != 0) {
    local_e8 = 1;
    do {
      iVar26 = puVar19[9];
      if (iVar26 == 0) {
        iVar7 = *(int *)(iVar15 + 0x2c);
LAB_0003a368:
        sVar24 = *(short *)puVar19[2];
        puVar31[10] = 0;
        *(undefined1 *)((int)puVar31 + 0x11) = 0;
        bVar2 = *(byte *)((int)puVar19 + 0x37);
        *(short *)((int)puVar31 + 0x16) = sVar24;
        *puVar31 = param_3;
        puVar31[1] = param_4;
        local_d0 = bVar2 & 4;
        puVar31[8] = (uint)puVar19;
        puVar31[6] = 0;
        *(undefined2 *)(puVar31 + 7) = 0;
        *(undefined2 *)((int)puVar31 + 0x12) = 0;
        if ((bVar2 & 4) == 0) {
          puVar17 = *(uint **)(*param_1 + 8);
          if (puVar17 == (uint *)0x0) {
            if ((int)puVar19[0xb] < 1) goto LAB_0003a706;
          }
          else {
            uVar8 = *puVar17;
            if (0 < (int)uVar8) {
              puVar18 = (undefined4 *)puVar17[1];
              uVar29 = local_d0;
              do {
                pcVar22 = (char *)*puVar18;
                while( true ) {
                  if (pcVar22 == (char *)0x0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(0xff,0x3a964);
                    (*pcVar1)();
                  }
                  if ((*(uint *)(pcVar22 + 4) & 0x1000) == 0) break;
                  if ((int)(*(uint *)(pcVar22 + 4) << 0xd) < 0) {
                    pcVar22 = (char *)**(undefined4 **)(*(int *)(pcVar22 + 0x14) + 4);
                  }
                  else {
                    pcVar22 = *(char **)(pcVar22 + 0xc);
                  }
                }
                if ((*pcVar22 == -0x68) && (*(int *)(pcVar22 + 0x1c) == iVar7)) {
                  if (*(short *)(pcVar22 + 0x20) < 0) {
LAB_0003a5d0:
                    if ((int)puVar19[0xb] < 1) {
                      puVar31[9] = 0x100;
                      local_d0 = local_e8 & 0xff;
                      goto LAB_0003a61e;
                    }
                    local_d0 = 1;
                    goto joined_r0x0003a5e6;
                  }
                  if (*(ushort *)((int)puVar19 + 0x32) != 0) {
                    psVar27 = (short *)(puVar19[1] + -2);
                    psVar11 = psVar27 + *(ushort *)((int)puVar19 + 0x32);
                    do {
                      psVar27 = psVar27 + 1;
                      if (*psVar27 == *(short *)(pcVar22 + 0x20)) goto LAB_0003a5d0;
                    } while (psVar11 != psVar27);
                  }
                }
                else {
                  iVar9 = puVar19[10];
                  if ((iVar9 != 0) && (*(ushort *)((int)puVar19 + 0x32) != 0)) {
                    psVar27 = (short *)(puVar19[1] + -2);
                    psVar11 = psVar27 + *(ushort *)((int)puVar19 + 0x32);
                    iVar25 = 0;
                    do {
                      psVar27 = psVar27 + 1;
                      if (((*psVar27 == -2) &&
                          (iVar28 = *(int *)(*(int *)(iVar9 + 4) + iVar25), iVar28 != 0)) &&
                         (iVar28 = FUN_00024944(pcVar22,iVar28,iVar7), iVar28 == 0))
                      goto LAB_0003a5d0;
                      iVar25 = iVar25 + 0x14;
                    } while (psVar11 != psVar27);
                  }
                }
                uVar29 = uVar29 + 1;
                puVar18 = puVar18 + 5;
              } while (uVar29 != uVar8);
            }
            if ((int)puVar19[0xb] < 1) {
LAB_0003a706:
              puVar31[9] = 0x100;
              goto LAB_0003a61e;
            }
            local_d0 = 0;
          }
joined_r0x0003a5e6:
          if ((int)((uint)bVar2 << 0x1a) < 0) {
            puVar31[9] = 0x240;
            local_d8 = 0;
            uStack_d4 = 0;
            if (local_d0 == 0) goto LAB_0003a4b4;
LAB_0003a600:
            uVar13 = (undefined1)local_e8;
LAB_0003a4cc:
            *(undefined1 *)((int)puVar31 + 0x11) = uVar13;
            sVar4 = FUN_0007d5b0(*(short *)(puVar19 + 0xc) * 0xf,(int)*(short *)(iVar16 + 0x28));
            sVar4 = sVar4 + sVar24 + 1;
            *(short *)(puVar31 + 5) = sVar4;
            if (uStack_d4 != 0 || local_d8 != 0) {
              iVar9 = (int)(short)(sVar24 + 0x10);
              iVar26 = puVar6[0x17];
              if (0 < iVar26) {
                uVar10 = 0;
                uVar33 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uVar34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                uVar35 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
                iVar25 = 0;
                do {
                  while( true ) {
                    iVar28 = puVar6[0x19] + iVar25 * 0x30;
                    puStack_88 = &LAB_0002085c_1;
                    local_94 = puVar19;
                    local_90 = iVar7;
                    local_8c = uVar10;
                    uStack_84 = uVar34;
                    uStack_80 = uVar35;
                    local_7c = uVar10;
                    uStack_78 = uVar33;
                    local_74 = &local_94;
                    if (*(int *)(puVar6[0x19] + iVar25 * 0x30) != 0) {
                      FUN_000200bc(&local_8c);
                      if ((char)uStack_78 != '\0') goto LAB_0003a6e0;
                      iVar26 = puVar6[0x17];
                    }
                    sVar4 = *(short *)(iVar28 + 8);
                    sVar3 = (short)iVar9;
                    if (0 < sVar4) break;
                    sVar3 = sVar3 + sVar4;
LAB_0003a67c:
                    iVar9 = (int)sVar3;
                    iVar25 = iVar25 + 1;
                    if (iVar26 <= iVar25) goto LAB_0003a6e0;
                  }
                  if ((*(ushort *)(iVar28 + 0xc) & 0x82) == 0) {
                    sVar3 = sVar3 + -1;
                    goto LAB_0003a67c;
                  }
                  iVar25 = iVar25 + 1;
                  iVar9 = (int)(short)(sVar3 + -0x14);
                } while (iVar25 < iVar26);
LAB_0003a6e0:
                sVar4 = (short)puVar31[5];
              }
              uVar5 = FUN_0001e378((int)sVar4,iVar9);
              *(undefined2 *)(puVar31 + 5) = uVar5;
            }
LAB_0003a4fa:
            uVar10 = *(undefined4 *)(iVar14 + 0xc);
            goto LAB_0003a506;
          }
          psVar27 = (short *)puVar19[1];
          local_d8 = *(uint *)(iVar15 + 0x38);
          uStack_d4 = *(uint *)(iVar15 + 0x3c);
          if (*(ushort *)(puVar19 + 0xd) != 0) {
            uVar8 = 0;
            uVar29 = 0;
            psVar11 = psVar27 + (*(ushort *)(puVar19 + 0xd) - 1);
            do {
              while( true ) {
                uVar23 = (uint)*psVar11;
                if (0x3e < uVar23) break;
                bVar32 = psVar27 == psVar11;
                uVar29 = uVar29 | 0 << (uVar23 & 0xff) | 1 << (uVar23 - 0x20 & 0xff) |
                                  1U >> (0x20 - uVar23 & 0xff);
                uVar8 = uVar8 | 1 << (uVar23 & 0xff);
                psVar11 = psVar11 + -1;
                if (bVar32) goto LAB_0003a486;
              }
              bVar32 = psVar27 != psVar11;
              psVar11 = psVar11 + -1;
            } while (bVar32);
LAB_0003a486:
            local_d8 = local_d8 & ~uVar8;
            uStack_d4 = uStack_d4 & ~uVar29;
          }
          if (uStack_d4 == 0 && local_d8 == 0) {
            uVar8 = 0x240;
          }
          else {
            uVar8 = 0x200;
          }
          puVar31[9] = uVar8;
          if (local_d0 != 0) goto LAB_0003a600;
LAB_0003a4b4:
          uVar8 = (*(byte *)(iVar16 + 0x2a) & 0x3f) >> 5;
          if (iVar26 != 0) {
            uVar8 = 1;
          }
          uVar13 = 0;
          if (uVar8 != 0) goto LAB_0003a4cc;
          if ((((bVar2 & 4) == 0 && (local_d8 == 0 && uStack_d4 == 0)) &&
              ((int)*(short *)(puVar19 + 0xc) < (int)*(short *)(iVar16 + 0x28))) &&
             ((-1 < (int)((uint)*(ushort *)(puVar6 + 10) << 0x1d) &&
              ((DAT_00099308 != 0 && (-1 < (int)((uint)*(ushort *)(*(int *)*puVar6 + 0x40) << 0x19))
               ))))) {
            sVar4 = FUN_0007d5b0(*(short *)(puVar19 + 0xc) * 0xf);
            *(short *)(puVar31 + 5) = sVar24 + 1 + sVar4;
            goto LAB_0003a4fa;
          }
        }
        else {
          local_d0 = 0;
          if (0 < (int)puVar19[0xb]) goto joined_r0x0003a5e6;
          local_d0 = 0;
          puVar31[9] = 0x100;
LAB_0003a61e:
          *(char *)((int)puVar31 + 0x11) = (char)local_d0;
          uVar10 = *(undefined4 *)(iVar14 + 0xc);
          *(short *)(puVar31 + 5) = sVar24 + 0x10;
LAB_0003a506:
          FUN_0002115c(uVar10,iVar14 + 0x14,puVar31,(int)sVar24);
          uVar8 = FUN_000241c8(*param_1,param_1[4],puVar31);
          *(short *)((int)puVar31 + 0x16) = sVar24;
          if (uVar8 != 0) {
            return uVar8;
          }
        }
        uVar8 = FUN_00039cbc(param_1,iVar15,puVar19,0);
        if (*(int *)(iVar15 + 0x44) != 0) {
          return uVar8;
        }
        uVar29 = (uint)(uVar8 == 0);
      }
      else {
        iVar7 = *(int *)(iVar15 + 0x2c);
        iVar9 = FUN_00024c4c(iVar7,iVar14,iVar26);
        if (iVar9 != 0) goto LAB_0003a368;
        uVar8 = 0;
        uVar29 = uVar21 & uVar20;
      }
      puVar19 = (undefined4 *)puVar19[5];
      if (puVar19 == (undefined4 *)0x0) {
        uVar29 = 0;
      }
      local_e8 = local_e8 + 1;
    } while (uVar29 != 0);
  }
  return uVar8;
}
