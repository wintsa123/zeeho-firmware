// 功能：功能未能确认；可见对 ipv6_local_rxpmtu、ipv6_local_error 的调用。
// 名称：__ip6_append_data
// 地址：0xc069989c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __ip6_append_data(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5,
                     int *param_6,code *param_7,undefined4 param_8,undefined1 *param_9,
                     undefined1 *param_10,uint param_11,int param_12,int param_13)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  undefined1 *extraout_r12;
  undefined1 *extraout_r12_00;
  undefined1 *extraout_r12_01;
  undefined1 *extraout_r12_02;
  undefined1 *extraout_r12_03;
  undefined1 *extraout_r12_04;
  undefined1 *extraout_r12_05;
  int iVar23;
  bool bVar24;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined1 *puStack_7c;
  uint *puStack_78;
  undefined1 *puStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  int *piStack_68;
  int *piStack_64;
  undefined1 *puStack_60;
  int iStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  byte bStack_2d;
  int aiStack_2c [2];

  puVar18 = (undefined4 *)param_3[1];
  uStack_70 = param_4[5];
  bStack_2d = 0;
  iVar10 = *param_5;
  if (puVar18 == (undefined4 *)0x0 || param_3 == puVar18) {
    if (iVar10 == 0) {
      uStack_4c = 0;
    }
    else {
      uStack_4c = (uint)*(ushort *)(iVar10 + 8);
    }
    puVar18 = (undefined4 *)0x0;
    uVar14 = (uint)*(ushort *)(uStack_70 + 0xd8);
    uStack_48 = *(ushort *)(uStack_70 + 0x38) - uVar14;
  }
  else {
    uStack_4c = 0;
    uVar14 = (uint)*(ushort *)(uStack_70 + 0xd8);
    uStack_48 = uStack_4c;
  }
  puVar6 = *(undefined1 **)(uStack_70 + 0xc);
  puStack_60 = (undefined1 *)param_4[3];
  uStack_44 = (uint)*(ushort *)(puVar6 + 0x156) + (uint)*(ushort *)(puVar6 + 0x15a) & 0xfffffff0;
  iStack_54 = uStack_44 + 0x10;
  if (iVar10 == 0) {
    iVar10 = uVar14 + 0x28;
    puStack_74 = (undefined1 *)(((int)puStack_60 - iVar10 & 0xfffffff8U) + uVar14 + 0x20);
    iStack_5c = iVar10;
  }
  else {
    iStack_5c = *(ushort *)(iVar10 + 10) + 0x28 + uVar14;
    iVar10 = uVar14 + (uint)*(ushort *)(iVar10 + 8) + (uint)*(ushort *)(iVar10 + 10) + 0x28;
    puStack_74 = (undefined1 *)(((int)puStack_60 - iStack_5c & 0xfffffff8U) + iStack_5c + -8);
  }
  iVar10 = (*(uint *)((*(uint *)(uStack_70 + 0x14) & 0xfffffffc) + 0x2c) & 8) + iVar10;
  puStack_78 = param_4;
  puStack_58 = param_3;
  if (puStack_60 < param_10 + iVar10) goto LAB_c069a0fc;
  puVar11 = puStack_60 + -iVar10;
  uVar14 = param_4[4];
  puVar15 = param_9 + uVar14;
  if (((puVar11 < puVar15) && (*(char *)(param_12 + 4) != '\0')) &&
     (*(char *)(param_1 + 0xe1) == -1 || *(char *)(param_1 + 0xe1) == '\x11')) {
    ipv6_local_rxpmtu(param_1,param_2,puVar11 + 0x28);
    goto LAB_c069a0fc;
  }
  puVar22 = (undefined1 *)(uint)*(byte *)(param_1 + 0x12);
  iVar8 = 0;
  if ((1 << (int)puVar22 & 0xffffefbfU) != 0) {
    iVar8 = *(int *)(param_1 + 0x1c8);
  }
  if ((*(byte *)(iVar8 + 0x3e) & 0x3f) >> 3 < 2) {
LAB_c0699ae2:
    puVar9 = (undefined1 *)(0x10027 - iVar10);
  }
  else {
    puVar22 = (undefined1 *)(uint)*(byte *)(param_1 + 0x12);
    iVar8 = 0;
    if ((1 << (int)puVar22 & 0xffffefbfU) != 0) {
      iVar8 = *(int *)(param_1 + 0x1c8);
    }
    if ((*(byte *)(iVar8 + 0x3e) & 0x38) == 0x28) goto LAB_c0699ae2;
    puVar9 = puVar11;
  }
  if (puVar9 < puVar15) {
LAB_c069a0fc:
    ipv6_local_error(param_1,0x5a,param_2,
                     (uint)(puStack_60 + (0x28 - iVar10)) &
                     ~((int)(puStack_60 + (0x28 - iVar10)) >> 0x1f));
    return -0x5a;
  }
  if (param_10 == (undefined1 *)0x0) {
LAB_c0699af8:
    uStack_40 = 0;
  }
  else if (*(char *)(param_1 + 0xe1) == '\x11' && iVar10 == 0x28) {
    if ((puVar11 <= param_9) || ((param_11 & 0x8000) != 0)) goto LAB_c0699af8;
    puVar6 = (undefined1 *)(*(uint *)(puVar6 + 0x88) & 0x18);
    if (puVar6 == (undefined1 *)0x0) {
      uStack_40 = 0;
    }
    else {
      uStack_40 = 3;
    }
  }
  else {
    uStack_40 = 0;
  }
  if ((ushort)(*(short *)(param_1 + 0xe2) - 2U) < 2) {
    if (*(short *)(param_13 + 4) == 0) {
      uStack_50 = (*(uint *)(param_1 + 0x50) & 0x1fffff) >> 0x14;
      puVar6 = (undefined1 *)0x0;
      if ((int)(*(uint *)(param_1 + 0x50) << 0xb) < 0) {
        bStack_2d = 0x10;
        puVar6 = (undefined1 *)0x0;
        goto LAB_c0699b42;
      }
      goto LAB_c06999de;
    }
    puVar6 = (undefined1 *)__sock_tx_timestamp(*(short *)(param_13 + 4),&bStack_2d);
    bVar2 = bStack_2d;
    if (*(int *)(param_1 + 0x50) << 0xb < 0) {
      bStack_2d = bStack_2d | 0x10;
    }
    puVar22 = extraout_r12_04;
    if (((bVar2 & 0x42) != 0) &&
       (puVar6 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x17c) << 0x18), (int)puVar6 < 0)) {
      uStack_50 = *(uint *)(param_1 + 0x180);
      *(uint *)(param_1 + 0x180) = uStack_50 + 1;
      puVar15 = param_9 + puStack_78[4];
      goto LAB_c06999de;
    }
    uVar14 = puStack_78[4];
LAB_c0699b42:
    uStack_50 = 0;
    puVar15 = param_9 + uVar14;
    puStack_78[4] = (uint)puVar15;
    if (puVar18 == (undefined4 *)0x0) goto LAB_c0699b4c;
LAB_c06999e8:
    if (*(short *)(puVar18[0x28] + 2) == 0) {
      if (param_9 + iStack_5c <= puStack_60) {
        puStack_6c = puStack_60;
        puVar13 = (undefined4 *)0x0;
        puStack_3c = (undefined4 *)0x0;
        goto LAB_c0699bc4;
      }
      if (((uint)puStack_58[2] < 2) && (*(char *)(param_1 + 0xe1) == '\x11')) goto LAB_c0699b66;
      goto LAB_c0699dc2;
    }
  }
  else {
    uStack_50 = 0;
LAB_c06999de:
    puStack_78[4] = (uint)puVar15;
    if (puVar18 != (undefined4 *)0x0) goto LAB_c06999e8;
LAB_c0699b4c:
    if (((param_9 + iStack_5c <= puStack_60) || (1 < (uint)puStack_58[2])) ||
       (*(char *)(param_1 + 0xe1) != '\x11')) goto LAB_c0699b96;
LAB_c0699b66:
    puVar6 = (undefined1 *)(*(uint *)(*(int *)(uStack_70 + 0xc) + 0x88) & 0x20000);
    if (((puVar6 == (undefined1 *)0x0) ||
        ((*(short *)(uStack_70 + 0x38) != 0 || (*(short *)(param_1 + 0xe2) != 2)))) ||
       ((int)((uint)*(byte *)(param_1 + 0x269) << 0x1f) < 0)) {
      if (puVar18 == (undefined4 *)0x0) {
LAB_c0699b96:
        puVar18 = (undefined4 *)(*(ushort *)(uStack_70 + 0x30) & 0x80);
        puVar11 = param_10;
        if ((*(ushort *)(uStack_70 + 0x30) & 0x80) == 0) {
          puStack_6c = puStack_60 + -(uint)*(ushort *)(uStack_70 + 0x38);
          puVar20 = puVar18;
          puVar13 = puVar18;
          goto LAB_c069a0e0;
        }
        puVar20 = (undefined4 *)0x0;
        puVar13 = (undefined4 *)0x0;
        puVar19 = (undefined4 *)0x0;
        puStack_6c = puStack_60;
        goto LAB_c0699ebe;
      }
LAB_c0699dc2:
      puVar13 = (undefined4 *)0x0;
      puStack_3c = (undefined4 *)0x0;
      puStack_6c = puStack_60;
LAB_c0699bc4:
      do {
        if ((int)param_9 < 1) {
          return 0;
        }
        piStack_68 = (int *)&DAT_c08424f8;
        piStack_64 = &DAT_c0803a80;
        while( true ) {
          puVar6 = puStack_6c;
          puVar15 = (undefined1 *)puStack_78[4];
          puVar11 = puStack_74;
          if ((puVar15 <= puStack_6c) && ((*puStack_78 & 2) == 0)) {
            puVar11 = puStack_6c;
          }
          puVar20 = (undefined4 *)puVar18[0x15];
          puVar11 = puVar11 + -(int)puVar20;
          if (((int)puVar11 < (int)param_9) &&
             (puVar11 = puStack_74 + -(int)puVar20, (int)puVar11 < 1)) break;
          if ((int)param_9 <= (int)puVar11) {
            puVar11 = param_9;
          }
          uStack_88 = *(uint *)(*(int *)(uStack_70 + 0xc) + 0x88) & 1;
          uStack_84 = 0;
          if ((uStack_88 == 0) && (puVar18[0x16] == 0)) {
            pbVar16 = (byte *)puVar18[0x28];
            if ((int)pbVar16 - puVar18[0x27] < (int)puVar11) goto LAB_c0699c82;
            uVar7 = skb_put(puVar18,puVar11);
            puStack_90 = puVar20;
            puStack_8c = puVar18;
            iVar10 = (*param_7)(param_8,uVar7,puVar13,puVar11);
            puVar22 = extraout_r12;
            if (iVar10 < 0) {
              if (puVar18[0x16] == 0) {
                puVar18[0x15] = puVar20;
                puVar18[0x27] = (undefined1 *)(puVar18[0x2a] + (int)puVar20);
              }
              else {
                warn_slowpath_null("include/linux/skbuff.h",0x90b);
              }
              goto LAB_c0699e9c;
            }
          }
          else {
            pbVar16 = (byte *)puVar18[0x28];
LAB_c0699c82:
            bVar2 = *pbVar16;
            puVar6 = (undefined1 *)(uint)bVar2;
            aiStack_2c[0] = -0xc;
            iVar10 = sk_page_frag_refill(param_1,param_6);
            puStack_7c = puVar6;
            if (iVar10 == 0) goto LAB_c0699a62;
            iVar10 = *param_6;
            uVar3 = *(ushort *)(param_6 + 1);
            uVar14 = (uint)uVar3;
            if (puVar6 == (undefined1 *)0x0) {
              iVar17 = puVar18[0x28];
              iVar8 = 0;
LAB_c0699cb8:
              aiStack_2c[0] = -0x5a;
              iVar17 = iVar17 + iVar8 * 8;
              *(int *)(iVar17 + 0x28) = iVar10;
              *(undefined2 *)(iVar17 + 0x2e) = 0;
              *(ushort *)(iVar17 + 0x2c) = uVar3;
              if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
                iVar10 = *(int *)(iVar10 + 0x14) + -1;
              }
              if (*(int *)(iVar10 + 8) == -1) {
                *(byte *)((int)puVar18 + 0x62) = *(byte *)((int)puVar18 + 0x62) | 0x80;
              }
              *(char *)puVar18[0x28] = (char)(puVar6 + 1);
              iVar10 = *param_6;
              if (*(int *)(iVar10 + 0x14) << 0x1f < 0) {
                iVar10 = *(int *)(iVar10 + 0x14) + -1;
              }
              piVar12 = (int *)(iVar10 + 0x10);
              HintPreloadData(piVar12);
              do {
                ExclusiveAccess(piVar12);
                bVar24 = (bool)hasExclusiveAccess(piVar12);
              } while (!bVar24);
              *piVar12 = *piVar12 + 1;
              uVar14 = (uint)*(ushort *)(param_6 + 1);
              iVar10 = *param_6;
              puStack_7c = puVar6 + 1;
            }
            else {
              iVar17 = puVar18[0x28];
              iVar8 = (int)(short)(ushort)bVar2;
              iVar23 = iVar17 + (int)puVar6 * 8;
              if ((iVar10 != *(int *)(iVar23 + 0x20)) ||
                 ((uint)*(ushort *)(iVar23 + 0x24) + (uint)*(ushort *)(iVar23 + 0x26) != uVar14)) {
                aiStack_2c[0] = -0x5a;
                if (puVar6 != (undefined1 *)0x11) goto LAB_c0699cb8;
                goto LAB_c0699a62;
              }
            }
            puVar6 = (undefined1 *)(*(ushort *)((int)param_6 + 6) - uVar14);
            if ((int)puVar6 <= (int)puVar11) {
              puVar11 = puVar6;
            }
            puStack_90 = (undefined4 *)puVar18[0x15];
            puStack_8c = puVar18;
            iVar10 = (*param_7)(param_8,(*piStack_64 + (iVar10 - *piStack_68 >> 5)) * 0x1000 +
                                        0x7f000000 + uVar14,puVar13,puVar11);
            if (iVar10 < 0) {
LAB_c0699e9c:
              aiStack_2c[0] = -0xe;
              puVar15 = (undefined1 *)puStack_78[4];
              goto LAB_c0699a66;
            }
            piVar12 = (int *)(param_1 + 200);
            *(short *)(param_6 + 1) = (short)puVar11 + (short)param_6[1];
            HintPreloadData(piVar12);
            iVar10 = puVar18[0x28] + (int)puStack_7c * 8;
            *(short *)(iVar10 + 0x26) = (short)puVar11 + *(short *)(iVar10 + 0x26);
            puVar18[0x15] = puVar11 + puVar18[0x15];
            puVar18[0x16] = puVar11 + puVar18[0x16];
            puVar18[0x2b] = puVar11 + puVar18[0x2b];
            do {
              ExclusiveAccess(piVar12);
              bVar24 = (bool)hasExclusiveAccess(piVar12);
            } while (!bVar24);
            *piVar12 = (int)(puVar11 + *piVar12);
            puVar22 = extraout_r12_00;
          }
          param_9 = param_9 + -(int)puVar11;
          puVar13 = (undefined4 *)((int)puVar13 + (int)puVar11);
          if ((int)param_9 < 1) {
            return 0;
          }
        }
        puVar20 = (undefined4 *)((int)puVar20 - (int)puStack_74);
        puVar19 = puVar18;
        if (puStack_3c == (undefined4 *)0x0) {
          puVar11 = (undefined1 *)((int)puVar20 + (int)param_10);
          if ((*(ushort *)(uStack_70 + 0x30) & 0x80) == 0) {
            puStack_6c = puStack_60;
LAB_c069a0e0:
            puStack_74 = (undefined1 *)
                         (((int)puStack_6c - iStack_5c & 0xfffffff8U) + iStack_5c + -8);
            puVar19 = puVar18;
          }
        }
        else {
          puVar11 = (undefined1 *)((int)puVar20 + (int)param_10);
        }
LAB_c0699ebe:
        puVar21 = param_9 + (int)puVar20;
        puVar9 = puStack_74;
        if ((puVar15 <= puStack_6c) && ((*puStack_78 & 2) == 0)) {
          puVar9 = puStack_6c;
        }
        if (puVar9 + -iStack_5c < puVar21) {
          puVar6 = puStack_74;
        }
        else {
          puVar22 = puVar21;
        }
        uVar14 = (uint)*(ushort *)(uStack_70 + 0x3a);
        if (puVar9 + -iStack_5c < puVar21) {
          puVar22 = puVar6 + -(iStack_5c + uVar14);
        }
        if ((int)(param_11 << 0x10) < 0) {
          uStack_38 = *(uint *)(*(int *)(uStack_70 + 0xc) + 0x88) & 1;
          uStack_34 = 0;
          if (uStack_38 != 0) goto LAB_c0699f5e;
          puVar6 = puStack_6c;
        }
        else {
LAB_c0699f5e:
          puVar6 = puVar22 + iStack_5c;
        }
        if (puVar22 == puVar21) {
          puStack_7c = puVar21;
        }
        else {
          puStack_7c = puVar22 + uVar14;
        }
        piStack_68 = (int *)(puStack_7c + -(int)puVar11);
        if ((int)piStack_68 < 0) {
          aiStack_2c[0] = -0x16;
          goto LAB_c0699a66;
        }
        iVar10 = uStack_48 + 8 + uVar14;
        if (param_10 == (undefined1 *)0x0) {
          if (*(int *)(param_1 + 200) <= *(int *)(param_1 + 0xd0) * 2) {
            puVar18 = (undefined4 *)
                      sock_wmalloc(param_1,puVar6 + iStack_54 + iVar10,1,
                                   *(undefined4 *)(param_1 + 0xe8));
            if (puVar18 != (undefined4 *)0x0) goto LAB_c0699f80;
            puVar15 = (undefined1 *)puStack_78[4];
          }
          aiStack_2c[0] = -0x69;
          goto LAB_c0699a66;
        }
        puVar18 = (undefined4 *)
                  sock_alloc_send_skb(param_1,puVar6 + iStack_54 + iVar10,param_11 & 0x40,aiStack_2c
                                     );
        if (puVar18 == (undefined4 *)0x0) goto LAB_c0699a62;
LAB_c0699f80:
        bVar2 = bStack_2d;
        iVar10 = iStack_5c;
        iVar8 = uStack_44 + 0x18 + uStack_48;
        *(byte *)((int)puVar18 + 0x65) = *(byte *)((int)puVar18 + 0x65) & 0xfc | (byte)uStack_40 & 3
        ;
        puVar18[0x2a] = puVar18[0x2a] + iVar8;
        puVar18[0x27] = iVar8 + puVar18[0x27];
        *(undefined2 *)(puVar18 + 0x25) = 0xdd86;
        puVar18[0x1b] = 0;
        bStack_2d = 0;
        *(byte *)(puVar18[0x28] + 1) = bVar2;
        *(uint *)(puVar18[0x28] + 0x18) = uStack_50;
        iVar8 = skb_put(puVar18,puStack_7c + iStack_5c);
        piStack_64 = (int *)(iVar8 + iVar10);
        sVar4 = ((short)puVar18[0x2a] - (short)puVar18[0x29]) + (short)uStack_4c;
        *(short *)(puVar18 + 0x26) = sVar4;
        *(short *)((int)puVar18 + 0x96) = sVar4 + (short)iVar10;
        puVar22 = extraout_r12_01;
        if (puVar20 != (undefined4 *)0x0) {
          puStack_90 = (undefined4 *)0x0;
          puVar6 = (undefined1 *)((int)piStack_64 + (int)param_10);
          piStack_64 = (int *)((int)piStack_64 + (int)puVar20);
          uVar14 = skb_copy_and_csum_bits(puVar19,puStack_74,puVar6,puVar20);
          puVar18[0x1b] = uVar14;
          puVar19[0x1b] = puVar19[0x1b] + ~uVar14 + (uint)CARRY4(puVar19[0x1b],~uVar14);
          puVar22 = extraout_r12_03;
          if (puStack_74 < (undefined1 *)puVar19[0x15]) {
            if (puVar19[0x16] == 0) {
              puVar19[0x15] = puStack_74;
              puVar19[0x27] = puStack_74 + puVar19[0x2a];
            }
            else {
              iVar10 = ___pskb_trim(puVar19,puStack_74);
              puVar22 = extraout_r12_05;
              if (iVar10 != 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(2,0xc069a1a2);
                (*pcVar1)();
              }
            }
          }
        }
        if (piStack_68 != (int *)0x0) {
          puStack_90 = puVar20;
          puStack_8c = puVar18;
          iVar10 = (*param_7)(param_8,(undefined1 *)((int)piStack_64 + (int)param_10),puVar13);
          puVar22 = extraout_r12_02;
          if (iVar10 < 0) {
            aiStack_2c[0] = -0xe;
            kfree_skb(puVar18);
            puVar15 = (undefined1 *)puStack_78[4];
            goto LAB_c0699a66;
          }
        }
        puVar20 = (undefined4 *)puStack_58[1];
        puVar13 = (undefined4 *)((int)puVar13 + (int)piStack_68);
        *puVar18 = puStack_58;
        puVar18[1] = puVar20;
        *puVar20 = puVar18;
        param_9 = puVar21 + -(int)puStack_7c;
        uStack_50 = 0;
        uStack_48 = 0;
        uStack_4c = 0;
        puStack_58[1] = puVar18;
        param_10 = (undefined1 *)0x0;
        puStack_58[2] = puStack_58[2] + 1;
        puStack_3c = puVar19;
      } while( true );
    }
  }
  puVar18 = (undefined4 *)puStack_58[1];
  if (puStack_58 == puVar18 || puVar18 == (undefined4 *)0x0) {
    puVar18 = (undefined4 *)
              sock_alloc_send_skb(param_1,param_10 + iStack_5c + iStack_54 + 0x14,param_11 & 0x40,
                                  aiStack_2c);
    iVar10 = iStack_5c;
    if (puVar18 == (undefined4 *)0x0) goto LAB_c0699a5c;
    puVar18[0x2a] = puVar18[0x2a] + iStack_54;
    puVar18[0x27] = puVar18[0x27] + iStack_54;
    skb_put(puVar18,param_10 + iStack_5c);
    *(undefined2 *)(puVar18 + 0x25) = 0xdd86;
    puVar18[0x1b] = 0;
    sVar4 = ((short)puVar18[0x2a] - (short)puVar18[0x29]) + (short)uStack_4c;
    sVar5 = (short)iVar10;
    *(short *)(puVar18 + 0x26) = sVar4;
    *(short *)((int)puVar18 + 0x96) = sVar5 + sVar4;
    puVar13 = (undefined4 *)puStack_58[1];
    *puVar18 = puStack_58;
    puVar18[1] = puVar13;
    *puVar13 = puVar18;
    puStack_58[1] = puVar18;
    puStack_58[2] = puStack_58[2] + 1;
    iVar10 = puVar18[0x28];
LAB_c0699a0e:
    *(byte *)((int)puVar18 + 0x65) = *(byte *)((int)puVar18 + 0x65) | 3;
    *(ushort *)(iVar10 + 2) = ((short)puStack_60 - sVar5) - 8U & 0xfff8;
    *(undefined2 *)(puVar18[0x28] + 6) = 2;
    iVar10 = puVar18[0x28];
    uVar7 = ipv6_select_ident(&DAT_c082e2c8,param_2 + 0x20,param_2 + 0x30);
    *(undefined4 *)(iVar10 + 0x1c) = uVar7;
  }
  else {
    iVar10 = puVar18[0x28];
    if (*(short *)(iVar10 + 2) == 0) {
      sVar5 = (short)iStack_5c;
      goto LAB_c0699a0e;
    }
  }
  puStack_90 = (undefined4 *)(param_9 + -(int)param_10);
  aiStack_2c[0] = skb_append_datato_frags(param_1,puVar18,param_7,param_8);
LAB_c0699a5c:
  if (aiStack_2c[0] == 0) {
    return 0;
  }
LAB_c0699a62:
  puVar15 = (undefined1 *)puStack_78[4];
LAB_c0699a66:
  puStack_78[4] = (int)puVar15 - (int)param_9;
  iVar10 = *(int *)(uStack_70 + 200);
  if (iVar10 != 0) {
    *(int *)(((uint)&puStack_90 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_90 & 0xffffe000) + 4) + 0x200;
    iVar10 = *(int *)(iVar10 + 0x160);
    uVar14 = *(uint *)(iVar10 + 0x70);
    *(uint *)(iVar10 + 0x70) = uVar14 + 1;
    *(uint *)(iVar10 + 0x74) = *(int *)(iVar10 + 0x74) + (uint)(0xfffffffe < uVar14);
    __local_bh_enable_ip(0xc0699a76,0x200);
  }
  *(int *)(((uint)&puStack_90 & 0xffffe000) + 4) =
       *(int *)(((uint)&puStack_90 & 0xffffe000) + 4) + 0x200;
  bVar24 = 0xfffffffe < _DAT_00000070;
  _DAT_00000070 = _DAT_00000070 + 1;
  _DAT_00000074 = _DAT_00000074 + (uint)bVar24;
  __local_bh_enable_ip(0xc0699aa4,0x200);
  return aiStack_2c[0];
}
