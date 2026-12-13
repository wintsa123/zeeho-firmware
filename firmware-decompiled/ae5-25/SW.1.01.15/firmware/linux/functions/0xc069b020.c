// 功能：功能未能确认；可见对 ip6_find_1stfragopt、ipv6_select_ident 的调用。
// 名称：ip6_fragment
// 地址：0xc069b020
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t ip6_fragment(int param_1,undefined4 param_2,int *param_3,code *param_4)

{
  int iVar1;
  code *pcVar2;
  ushort uVar3;
  bool bVar4;
  short sVar5;
  undefined4 uVar6;
  byte *pbVar7;
  size_t __n;
  uint uVar8;
  byte *pbVar9;
  void *__src;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  size_t sVar15;
  int *piVar16;
  size_t sVar17;
  int *piVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  size_t sVar22;
  int iVar23;
  undefined1 auStack_60 [4];
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  byte *apbStack_2c [2];

  uVar21 = param_3[0x12];
  if (((param_3[4] == 0) || (DAT_c082ef04 != 0)) ||
     ((1 << *(sbyte *)(param_3[4] + 0x12) & 0xffffefbfU) == 0)) {
    iVar14 = 0;
  }
  else {
    iVar14 = *(int *)(param_3[4] + 0x1c8);
  }
  iStack_5c = param_1;
  pcStack_50 = param_4;
  uStack_4c = param_2;
  __n = ip6_find_1stfragopt(param_3,apbStack_2c);
  pbVar7 = apbStack_2c[0];
  sVar17 = __n;
  if ((int)__n < 0) goto LAB_c069b102;
  iVar19 = param_3[0x29];
  uStack_48 = (uint)*apbStack_2c[0];
  uVar3 = *(ushort *)(param_3 + 0x26);
  if (((param_3[4] == 0) || (DAT_c082ef04 != 0)) ||
     (((1 << (uint)*(byte *)(param_3[4] + 0x12) & 0xffffefbfU) == 0 ||
      ((iVar23 = *(int *)(param_3[4] + 0x1c8), iVar23 == 0 ||
       ((*(byte *)(iVar23 + 0x3e) & 0x3f) >> 3 < 3)))))) {
    uVar8 = (**(code **)(*(int *)((param_3[0x12] & 0xfffffffeU) + 0x10) + 0x14))();
  }
  else {
    uVar8 = *(uint *)(*(int *)((param_3[0x12] & 0xfffffffeU) + 0xc) + 0x150);
  }
  if (((int)((uint)*(byte *)(param_3 + 0x19) << 0x1c) < 0) || ((uint)param_3[0x15] <= uVar8)) {
    uVar11 = (uint)*(ushort *)((int)param_3 + 0x2a);
    if (uVar11 != 0) {
      if (uVar8 < uVar11) goto LAB_c069b0bc;
      uVar8 = uVar11;
      if (uVar11 < 0x500) {
        uVar8 = 0x500;
      }
    }
    uVar11 = uVar8;
    if (iVar14 != 0) {
      uVar11 = *(uint *)(iVar14 + 0x2c);
      if (uVar11 == 0 || uVar8 <= uVar11) {
        uVar11 = uVar8;
      }
    }
    uVar8 = uVar11;
    if (__n + 0x10 <= uVar11) {
      uStack_58 = -__n - 8;
      uStack_44 = uVar11 + uStack_58;
      uStack_40 = ipv6_select_ident(iStack_5c,
                                    param_3[0x29] + (uint)*(ushort *)(param_3 + 0x26) + 0x18,
                                    param_3[0x29] + (uint)*(ushort *)(param_3 + 0x26) + 8);
      if ((*(byte *)((int)param_3 + 0x65) & 3) != 3) {
        sVar15 = __n;
LAB_c069b1d0:
        uStack_3c = uVar21 & 0xfffffffe;
        pbVar9 = (byte *)param_3[0x28];
        iVar23 = *(int *)(uStack_3c + 0xc);
        iVar14 = (uint)*(ushort *)(param_3 + 0x26) - ((uint)uVar3 + iVar19);
        iVar19 = param_3[0x29];
        piVar18 = *(int **)(pbVar9 + 8);
        apbStack_2c[0] = pbVar7 + iVar19 + iVar14;
        uVar21 = (uint)*(ushort *)(iVar23 + 0x156) + (uint)*(ushort *)(iVar23 + 0x15a) & 0xfffffff0;
        uStack_54 = uVar21 + 0x10;
        if (piVar18 == (int *)0x0) {
          iVar12 = param_3[0x15];
        }
        else {
          iVar12 = *pbVar9 - 1;
          if (*pbVar9 == 0) {
            iVar10 = 0;
          }
          else {
            iVar10 = 0;
            do {
              iVar1 = iVar12 * 8;
              iVar12 = iVar12 + -1;
              iVar10 = iVar10 + (uint)*(ushort *)(pbVar9 + iVar1 + 0x2e);
            } while (iVar12 != -1);
          }
          iVar12 = param_3[0x15];
          uVar8 = iVar10 + ((iVar12 - param_3[0x16]) - __n);
          if ((((uVar8 <= uStack_44) && (uStack_38 = uVar8 & 7, uStack_38 == 0)) &&
              ((-1 < (int)((uint)*(byte *)((int)param_3 + 0x62) << 0x1f) ||
               ((*(uint *)(pbVar9 + 0x20) & 0xffff) == 1)))) &&
             (uVar21 + 0x18 <= (uint)(param_3[0x2a] - iVar19))) {
LAB_c069b296:
            if ((uStack_44 < (uint)piVar18[0x15]) ||
               (((((piVar18[0x15] & 7U) != 0 && (*piVar18 != 0)) ||
                 ((uint)(piVar18[0x2a] - piVar18[0x29]) < uVar21 + 0x18 + __n)) ||
                (piVar18[0x2c] != 1)))) {
              piVar16 = *(int **)(param_3[0x28] + 8);
              if (piVar16 != (int *)0x0 && piVar16 != piVar18) {
                do {
                  piVar16[4] = 0;
                  piVar16[0x13] = 0;
                  param_3[0x2b] = param_3[0x2b] + piVar16[0x2b];
                  piVar16 = (int *)*piVar16;
                } while (piVar16 != (int *)0x0 && piVar16 != piVar18);
              }
              iVar12 = param_3[0x15];
              iVar23 = *(int *)(uStack_3c + 0xc);
              goto LAB_c069b300;
            }
            if (piVar18[4] == 0) goto LAB_c069b278;
            goto LAB_c069b2c6;
          }
        }
LAB_c069b300:
        uVar8 = iVar12 - __n;
        if (uVar8 != 0) {
          uStack_3c = uVar21 + 0x18 + (uint)*(ushort *)(iVar23 + 0x15c);
          uVar21 = (uint)auStack_60 & 0xffffe000;
          uStack_58 = 0;
          sVar22 = __n;
          do {
            uVar11 = uStack_44;
            if (uVar8 <= uStack_44) {
              uVar11 = uVar8;
            }
            if (uVar11 < uVar8) {
              uVar11 = uVar11 & 0xfffffff8;
            }
            iVar14 = __alloc_skb(uVar11 + __n + uStack_3c,0x2080020,0,0xffffffff);
            if (iVar14 == 0) goto LAB_c069b55e;
            ip6_copy_metadata(iVar14,param_3);
            *(uint *)(iVar14 + 0xa8) = *(int *)(iVar14 + 0xa8) + uStack_54;
            *(uint *)(iVar14 + 0x9c) = *(int *)(iVar14 + 0x9c) + uStack_54;
            skb_put(iVar14,uVar11 + __n + 8);
            iVar19 = *(int *)(iVar14 + 0xa4);
            uVar13 = *(int *)(iVar14 + 0xa8) - iVar19;
            *(short *)(iVar14 + 0x98) = (short)uVar13;
            *(short *)(iVar14 + 0x96) = (short)uVar13 + (short)__n + 8;
            puVar20 = (undefined1 *)(__n + (uVar13 & 0xffff) + iVar19);
            uVar13 = uVar13 & 0xffff;
            if (param_3[4] != 0) {
              skb_set_owner_w(iVar14);
              iVar19 = *(int *)(iVar14 + 0xa4);
              uVar13 = (uint)*(ushort *)(iVar14 + 0x98);
            }
            mmiocpy((void *)(iVar19 + uVar13),(void *)param_3[0x2a],__n);
            apbStack_2c[0]
            [(uint)*(ushort *)(iVar14 + 0x98) +
             (*(int *)(iVar14 + 0xa4) - ((uint)*(ushort *)(param_3 + 0x26) + param_3[0x29]))] = 0x2c
            ;
            puVar20[1] = 0;
            *puVar20 = (char)uStack_48;
            *(undefined4 *)(puVar20 + 4) = uStack_40;
            iVar19 = skb_copy_bits(param_3,sVar22,
                                   *(int *)(iVar14 + 0xa4) + (uint)*(ushort *)(iVar14 + 0x96),uVar11
                                  );
            if (iVar19 != 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)software_udf(2,0xc069b4c2);
              (*pcVar2)();
            }
            uVar8 = uVar8 - uVar11;
            sVar22 = sVar22 + uVar11;
            uVar3 = (ushort)((uStack_58 & 0xff) << 8) | (ushort)(uStack_58 >> 8) & 0xff;
            if (uVar8 == 0) {
              *(ushort *)(puVar20 + 2) = uVar3;
            }
            else {
              *(ushort *)(puVar20 + 2) = uVar3 | 0x100;
            }
            uStack_58 = uStack_58 + uVar11;
            uVar11 = *(int *)(iVar14 + 0x54) - 0x28;
            *(ushort *)(*(int *)(iVar14 + 0xa4) + (uint)*(ushort *)(iVar14 + 0x98) + 4) =
                 (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8) & 0xff;
            sVar17 = (*pcStack_50)(iStack_5c,uStack_4c,iVar14);
            if (sVar17 != 0) goto LAB_c069b102;
            iVar14 = *(int *)((param_3[0x12] & 0xfffffffeU) + 200);
            if (iVar14 != 0) {
              *(int *)(uVar21 + 4) = *(int *)(uVar21 + 4) + 0x200;
              iVar14 = *(int *)(iVar14 + 0x160);
              uVar11 = *(uint *)(iVar14 + 0xb0);
              *(uint *)(iVar14 + 0xb0) = uVar11 + 1;
              *(uint *)(iVar14 + 0xb4) = *(int *)(iVar14 + 0xb4) + (uint)(0xfffffffe < uVar11);
              __local_bh_enable_ip(0xc069b380,0x200);
            }
            *(int *)(uVar21 + 4) = *(int *)(uVar21 + 4) + 0x200;
            iVar14 = *(int *)(iStack_5c + 0xfc);
            uVar11 = *(uint *)(iVar14 + 0xb0);
            *(uint *)(iVar14 + 0xb0) = uVar11 + 1;
            *(uint *)(iVar14 + 0xb4) = *(int *)(iVar14 + 0xb4) + (uint)(0xfffffffe < uVar11);
            __local_bh_enable_ip(0xc069b3ac,0x200);
            sVar15 = 0;
          } while (uVar8 != 0);
        }
        iVar14 = *(int *)((param_3[0x12] & 0xfffffffeU) + 200);
        if (iVar14 != 0) {
          *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
          iVar14 = *(int *)(iVar14 + 0x160);
          uVar21 = *(uint *)(iVar14 + 0xa0);
          *(uint *)(iVar14 + 0xa0) = uVar21 + 1;
          *(uint *)(iVar14 + 0xa4) = *(int *)(iVar14 + 0xa4) + (uint)(0xfffffffe < uVar21);
          __local_bh_enable_ip(0xc069b4ee,0x200);
        }
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        iVar14 = *(int *)(iStack_5c + 0xfc);
        uVar21 = *(uint *)(iVar14 + 0xa0);
        *(uint *)(iVar14 + 0xa0) = uVar21 + 1;
        *(uint *)(iVar14 + 0xa4) = *(int *)(iVar14 + 0xa4) + (uint)(0xfffffffe < uVar21);
        __local_bh_enable_ip(0xc069b520,0x200);
        consume_skb(param_3);
        return sVar15;
      }
      sVar17 = skb_checksum_help(param_3);
      sVar15 = 0;
      if (sVar17 == 0) goto LAB_c069b1d0;
      goto LAB_c069b102;
    }
  }
LAB_c069b0bc:
  iVar14 = param_3[4];
  uVar21 = param_3[0x12] & 0xfffffffe;
  if ((iVar14 != 0) && (*(int *)((*(uint *)(uVar21 + 0x14) & 0xfffffffc) + 0x2c) << 0x1c < 0)) {
    *(uint *)(iVar14 + 0xf8) = (uint)*(ushort *)(iVar14 + 0xf8);
    *(uint *)(iVar14 + 0x100) = ~((uint)~(*(int *)(iVar14 + 0x100) << 0x10) >> 0x10);
    uVar21 = param_3[0x12] & 0xfffffffe;
  }
  sVar17 = 0xffffffa6;
  param_3[5] = *(int *)(uVar21 + 0xc);
  icmpv6_send(param_3,2,0,uVar8);
LAB_c069b102:
  iVar14 = *(int *)((param_3[0x12] & 0xfffffffeU) + 200);
  if (iVar14 != 0) {
    *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
    iVar14 = *(int *)(iVar14 + 0x160);
    uVar21 = *(uint *)(iVar14 + 0xa8);
    *(uint *)(iVar14 + 0xa8) = uVar21 + 1;
    *(uint *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + (uint)(0xfffffffe < uVar21);
    __local_bh_enable_ip(0xc069b10e,0x200);
  }
  *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
  iVar14 = *(int *)(iStack_5c + 0xfc);
  uVar21 = *(uint *)(iVar14 + 0xa8);
  *(uint *)(iVar14 + 0xa8) = uVar21 + 1;
  *(uint *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + (uint)(0xfffffffe < uVar21);
  __local_bh_enable_ip(0xc069b140,0x200);
  kfree_skb(param_3);
  return sVar17;
LAB_c069b278:
  if (param_3[4] != 0) {
    piVar18[4] = param_3[4];
    piVar18[0x13] = -0x3f9e5ca7;
  }
  param_3[0x2b] = param_3[0x2b] - piVar18[0x2b];
  piVar18 = (int *)*piVar18;
  if (piVar18 == (int *)0x0) goto LAB_c069b5c0;
  goto LAB_c069b296;
LAB_c069b5c0:
  pbVar7[iVar19 + iVar14] = 0x2c;
  __src = (void *)kmemdup((uint)*(ushort *)(param_3 + 0x26) + param_3[0x29],__n,0x2080020);
  if (__src != (void *)0x0) {
    piVar18 = *(int **)(param_3[0x28] + 8);
    *(undefined4 *)(param_3[0x28] + 8) = 0;
    iVar14 = param_3[0x15];
    uVar21 = iVar14 - __n;
    param_3[0x15] = uVar21;
    if ((uint)param_3[0x16] <= uVar21) {
      iVar23 = param_3[0x2a];
      iVar19 = iVar23 + -8;
      param_3[0x15] = iVar14 + 8;
      uVar3 = (short)iVar19 - (short)param_3[0x29];
      param_3[0x2a] = iVar19;
      iVar23 = iVar23 + __n;
      *(ushort *)(param_3 + 0x26) = uVar3;
      mmiocpy((void *)(param_3[0x29] + (uint)uVar3),__src,__n);
      uVar6 = uStack_4c;
      iVar14 = iStack_5c;
      *(undefined1 *)(iVar23 + -7) = 0;
      *(char *)(iVar23 + -8) = (char)uStack_48;
      *(undefined4 *)(iVar23 + -4) = uStack_40;
      uStack_44 = __n + 8;
      *(undefined2 *)(iVar23 + -6) = 0x100;
      uVar21 = (uint)*(byte *)param_3[0x28];
      if (uVar21 != 0) {
        uStack_38 = 0;
        do {
          uVar21 = uVar21 - 1;
          uStack_38 = uStack_38 + *(ushort *)((byte *)param_3[0x28] + uVar21 * 8 + 0x2e);
        } while (uVar21 != 0);
      }
      iVar19 = param_3[0x15];
      iVar23 = (iVar19 - param_3[0x16]) + uStack_38;
      piVar16 = (int *)(uStack_3c + 0x40);
      param_3[0x15] = iVar23;
      HintPreloadData(piVar16);
      param_3[0x16] = (param_3[0x16] - iVar19) + iVar23;
      *(ushort *)(param_3[0x29] + (uint)*(ushort *)(param_3 + 0x26) + 4) =
           (ushort)((iVar23 - 0x28U & 0xff) << 8) | (ushort)(iVar23 - 0x28U >> 8) & 0xff;
      do {
        ExclusiveAccess(piVar16);
        bVar4 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar4);
      *piVar16 = *piVar16 + 1;
      uVar21 = 0;
      uStack_34 = 0xffffe000;
      uStack_54 = (uint)auStack_60 & 0xffffe000;
      uStack_38 = __n;
      while( true ) {
        piVar16 = piVar18;
        if (piVar16 != (int *)0x0) {
          iVar23 = piVar16[0x2a];
          piVar16[0x2a] = iVar23 + uStack_58;
          sVar5 = (short)piVar16[0x29];
          uVar3 = (short)(iVar23 + uStack_58) - sVar5;
          *(byte *)((int)piVar16 + 0x65) = *(byte *)((int)piVar16 + 0x65) & 0xfc;
          *(ushort *)(piVar16 + 0x26) = uVar3;
          *(short *)((int)piVar16 + 0x96) = (short)iVar23 - sVar5;
          piVar16[0x15] = piVar16[0x15] + uStack_44;
          mmiocpy((void *)(piVar16[0x29] + (uint)uVar3),__src,uStack_38);
          iVar19 = param_3[0x15];
          *(undefined1 *)(iVar23 + -7) = 0;
          uVar21 = uVar21 + iVar19 + uStack_58;
          *(char *)(iVar23 + -8) = (char)uStack_48;
          uVar3 = (ushort)((uVar21 & 0xff) << 8) | (ushort)(uVar21 >> 8) & 0xff;
          *(ushort *)(iVar23 + -6) = uVar3;
          if (*piVar16 != 0) {
            *(ushort *)(iVar23 + -6) = uVar3 | 0x100;
          }
          *(undefined4 *)(iVar23 + -4) = uStack_40;
          *(ushort *)(piVar16[0x29] + (uint)*(ushort *)(piVar16 + 0x26) + 4) =
               (ushort)((piVar16[0x15] - 0x28U & 0xff) << 8) |
               (ushort)(piVar16[0x15] - 0x28U >> 8) & 0xff;
          ip6_copy_metadata(piVar16,param_3);
        }
        sVar17 = (*pcStack_50)(iVar14,uVar6,param_3);
        if (sVar17 != 0) {
          kfree(__src);
          kfree_skb_list(piVar16);
          iVar14 = *(int *)(uStack_3c + 200);
          if (iVar14 != 0) {
            *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
            iVar14 = *(int *)(iVar14 + 0x160);
            uVar21 = *(uint *)(iVar14 + 0xa8);
            *(uint *)(iVar14 + 0xa8) = uVar21 + 1;
            *(uint *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + (uint)(0xfffffffe < uVar21);
            __local_bh_enable_ip(0xc069b76c,0x200);
          }
          *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
          iVar14 = *(int *)(iStack_5c + 0xfc);
          uVar21 = *(uint *)(iVar14 + 0xa8);
          *(uint *)(iVar14 + 0xa8) = uVar21 + 1;
          *(uint *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + (uint)(0xfffffffe < uVar21);
          __local_bh_enable_ip(0xc069b79e,0x200);
          dst_release(uStack_3c);
          return sVar17;
        }
        iVar19 = *(int *)(uStack_3c + 200);
        if (iVar19 != 0) {
          *(int *)(uStack_54 + 4) = *(int *)(uStack_54 + 4) + 0x200;
          iVar19 = *(int *)(iVar19 + 0x160);
          uVar8 = *(uint *)(iVar19 + 0xb0);
          *(uint *)(iVar19 + 0xb0) = uVar8 + 1;
          *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)(0xfffffffe < uVar8);
          __local_bh_enable_ip(0xc069b7e2,0x200);
        }
        *(int *)(uStack_54 + 4) = *(int *)(uStack_54 + 4) + 0x200;
        iVar19 = *(int *)(iVar14 + 0xfc);
        uVar8 = *(uint *)(iVar19 + 0xb0);
        *(uint *)(iVar19 + 0xb0) = uVar8 + 1;
        *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)(0xfffffffe < uVar8);
        __local_bh_enable_ip(0xc069b80e,0x200);
        if (piVar16 == (int *)0x0) break;
        piVar18 = (int *)*piVar16;
        *piVar16 = 0;
        param_3 = piVar16;
      }
      kfree(__src);
      iVar14 = *(int *)(uStack_3c + 200);
      if (iVar14 != 0) {
        *(int *)((uStack_34 & (uint)auStack_60) + 4) =
             *(int *)((uStack_34 & (uint)auStack_60) + 4) + 0x200;
        iVar14 = *(int *)(iVar14 + 0x160);
        uVar21 = *(uint *)(iVar14 + 0xa0);
        *(uint *)(iVar14 + 0xa0) = uVar21 + 1;
        *(uint *)(iVar14 + 0xa4) = *(int *)(iVar14 + 0xa4) + (uint)(0xfffffffe < uVar21);
        __local_bh_enable_ip(0xc069b856,0x200);
      }
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      iVar14 = *(int *)(iStack_5c + 0xfc);
      uVar21 = *(uint *)(iVar14 + 0xa0);
      *(uint *)(iVar14 + 0xa0) = uVar21 + 1;
      *(uint *)(iVar14 + 0xa4) = *(int *)(iVar14 + 0xa4) + (uint)(0xfffffffe < uVar21);
      __local_bh_enable_ip(0xc069b884,0x200);
      dst_release(uStack_3c);
      return 0;
    }
LAB_c069b2c6:
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc069b2c6);
    (*pcVar2)();
  }
LAB_c069b55e:
  sVar17 = 0xfffffff4;
  goto LAB_c069b102;
}
