// 功能：软件 GSO 分段：当发送设备不支持 GSO 时，按 gso_size 将大 skb 拆成多个不超过 MSS 的段，复制/共享分片页、调整校验和与头部偏移并链接成段链；无法分段时返回 ERR_PTR。
// 名称：skb_segment
// 地址：0xc061f0d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * skb_segment(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  int *piVar8;
  void *__dest;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  size_t sVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  bool bVar27;
  uint uStack_88;
  uint uStack_80;
  uint uStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  uint uStack_70;
  byte *pbStack_60;
  undefined4 *puStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;

  pbVar9 = (byte *)param_1[0x28];
  pbStack_60 = pbVar9 + 0x28;
  iVar11 = (uint)*(ushort *)((int)param_1 + 0x9a) - param_1[0xe];
  puStack_78 = *(undefined4 **)(pbVar9 + 8);
  uVar25 = param_1[0x2a] - (param_1[0x29] + (uint)*(ushort *)((int)param_1 + 0x9a));
  uStack_80 = (uint)*pbVar9;
  uStack_88 = (uint)*(ushort *)(pbVar9 + 2);
  iVar18 = param_1[0x15];
  uStack_70 = param_3;
  if ((((puStack_78 != (undefined4 *)0x0) &&
       (-1 < (int)((uint)*(byte *)((int)puStack_78 + 0x62) << 0x1a))) &&
      (puStack_78[0x16] != puStack_78[0x15])) &&
     (((ushort)((ushort)(uStack_88 != 0xffff) & *(ushort *)(pbVar9 + 6) >> 2) != 0 &&
      (uStack_88 != iVar18 - param_1[0x16])))) {
    uStack_70 = param_3 & 0xfffffffe;
  }
  param_1[0x15] = uVar25 + iVar18;
  param_1[0x2a] = param_1[0x2a] - uVar25;
  iVar7 = skb_network_protocol(param_1,auStack_34);
  if (iVar7 == 0) {
    return (int *)&DAT_ffffffea;
  }
  uVar12 = uStack_70 & 1;
  if (iVar7 == 0x689) {
    uStack_58 = param_4 & 1;
    uVar22 = uVar12 & param_4;
  }
  else if ((uStack_70 & 8) == 0) {
    if (iVar7 == 8) {
      uStack_58 = (uStack_70 & 3) >> 1;
      uVar22 = uVar12 & uStack_58;
    }
    else {
      if (iVar7 != 0xdd86) {
        uStack_58 = 0;
        uStack_54 = 0;
        goto LAB_c061f1fe;
      }
      uStack_58 = (uStack_70 & 0x1f) >> 4;
      uVar22 = uVar12 & uStack_58;
    }
  }
  else {
    uStack_58 = 1;
    uVar22 = uVar12;
  }
  if (uVar22 == 0) {
LAB_c061f1fc:
    uStack_54 = 0;
  }
  else {
    if (uStack_88 != 0xffff) {
      if ((uStack_70 & 0x20000000) == 0) {
        if (puStack_78 == (undefined4 *)0x0) {
          uStack_54 = 0;
          goto LAB_c061f1fe;
        }
        uVar22 = (uint)*(ushort *)(param_1[0x28] + 6) * 0x10000;
        if ((uStack_70 & uVar22) != uVar22) goto LAB_c061f1fc;
        iVar7 = puStack_78[0x15];
        for (piVar16 = *(int **)(param_1[0x28] + 8); piVar16 != (int *)0x0;
            piVar16 = (int *)*piVar16) {
          iVar13 = piVar16[0x15];
          if (iVar13 != iVar7) {
            if (*piVar16 != 0) goto LAB_c061f3d6;
            if (iVar13 != piVar16[0x16]) goto LAB_c061f1fc;
            iVar18 = iVar18 - iVar13;
            break;
          }
          if (iVar7 != piVar16[0x16]) goto LAB_c061f3d6;
          iVar18 = iVar18 - iVar7;
        }
        if (iVar7 != iVar18) goto LAB_c061f3d6;
      }
      uStack_54 = __udivsi3(iVar18,uStack_88);
      if (1 < uStack_54) {
        uStack_88 = uStack_54 * uStack_88;
        goto LAB_c061f1fe;
      }
    }
LAB_c061f3d6:
    uStack_54 = 0;
  }
LAB_c061f1fe:
  uVar22 = 0;
  uVar19 = param_1[0x15];
  iVar7 = param_1[0x16];
  iVar18 = param_1[0x2a] - param_1[0x29];
  uStack_7c = uVar19 - iVar7;
  piStack_74 = (int *)0x0;
  piVar16 = (int *)0x0;
  uVar24 = uVar25;
  puStack_5c = param_1;
  do {
    if (uStack_88 == 0xffff) {
      uVar21 = puStack_78[0x15];
    }
    else {
      uVar21 = uVar19 - uVar24;
      if (uStack_88 <= uVar19 - uVar24) {
        uVar21 = uStack_88;
      }
    }
    uVar19 = uVar19 - (iVar7 + uVar24);
    uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
    uVar17 = uVar12 ^ 1;
    if (uVar21 < uVar19) {
      uVar17 = 1;
    }
    if (uVar17 != 0) {
      uVar19 = uVar21;
    }
    bVar27 = uStack_80 == uVar22;
    if ((int)uStack_80 <= (int)uVar22) {
      bVar27 = uVar19 == 0;
    }
    if (bVar27) {
      if (puStack_78[0x15] == puStack_78[0x16]) goto LAB_c061f29a;
      uVar17 = puStack_78[0x15] - puStack_78[0x16];
      if (uVar21 != uVar17) {
        if (uVar12 == 0) goto LAB_c061f29a;
        if (uVar21 < uVar17) goto LAB_c061f3e6;
      }
      pbVar9 = (byte *)puStack_78[0x28];
      uStack_7c = uStack_7c + uVar17;
      pbStack_60 = pbVar9 + 0x28;
      uStack_80 = (uint)*pbVar9;
      uVar19 = uVar24 + uVar21;
      if (uStack_7c < uVar19) {
        if (uStack_80 == 0) goto LAB_c061f3e6;
        if (uVar19 < *(ushort *)(pbVar9 + 0x2e) + uStack_7c) goto LAB_c061f80e;
        uVar22 = 0;
        uStack_7c = *(ushort *)(pbVar9 + 0x2e) + uStack_7c;
        pbVar9 = pbStack_60;
        while( true ) {
          uVar22 = uVar22 + 1;
          pbStack_60 = pbVar9 + 8;
          if (uVar19 <= uStack_7c) break;
          if (uStack_80 == uVar22) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc061f604);
            (*pcVar1)();
          }
          if (uVar19 < *(ushort *)(pbVar9 + 0xe) + uStack_7c) break;
          uStack_7c = *(ushort *)(pbVar9 + 0xe) + uStack_7c;
          pbVar9 = pbStack_60;
        }
      }
      else {
LAB_c061f80e:
        uVar22 = 0;
      }
      piVar8 = (int *)skb_clone(puStack_78,0x2080020);
      puVar26 = (undefined4 *)*puStack_78;
      if (piVar8 == (int *)0x0) goto LAB_c061f610;
      if (uVar21 < (uint)piVar8[0x15]) {
        if (piVar8[0x16] == 0) {
          iVar7 = piVar8[0x2a];
          piVar8[0x15] = uVar21;
          piVar8[0x27] = iVar7 + uVar21;
          goto LAB_c061f6ca;
        }
        iVar7 = ___pskb_trim(piVar8,uVar21);
        if (iVar7 == 0) goto LAB_c061f6c6;
LAB_c061f83c:
        kfree_skb(piVar8);
        goto LAB_c061f610;
      }
LAB_c061f6c6:
      iVar7 = piVar8[0x2a];
LAB_c061f6ca:
      uVar17 = iVar18 + uVar25;
      iVar13 = piVar8[0x29];
      uVar20 = *(byte *)((int)piVar8 + 0x62) & 1;
      uVar19 = piVar8[0x28] - iVar13;
      if ((*(byte *)((int)piVar8 + 0x62) & 1) == 0) {
        uVar10 = iVar7 - iVar13;
        if (uVar10 < uVar17) goto LAB_c061f700;
LAB_c061f706:
        sVar15 = uVar19;
      }
      else {
        uVar20 = *(uint *)(piVar8[0x28] + 0x20);
        uVar10 = iVar7 - iVar13;
        uVar20 = (uint)((uVar20 & 0xffff) - ((int)uVar20 >> 0x10) != 1);
        if (uVar10 < uVar17) {
LAB_c061f700:
          uVar17 = uVar17 - uVar10;
          uVar20 = uVar20 | uVar17;
        }
        else {
          uVar17 = 0;
        }
        if (uVar20 == 0) goto LAB_c061f706;
        iVar7 = pskb_expand_head(piVar8,uVar17 + 0x3f & 0xffffffc0,0,0x2080020);
        if (iVar7 != 0) goto LAB_c061f83c;
        sVar15 = piVar8[0x28] - piVar8[0x29];
      }
      piVar8[0x2b] = (piVar8[0x2b] - uVar19) + sVar15;
      puStack_5c = puStack_78;
      skb_release_head_state(piVar8);
      piVar8[0x15] = piVar8[0x15] + uVar25;
      piVar8[0x2a] = piVar8[0x2a] - uVar25;
      puStack_78 = puVar26;
    }
    else {
LAB_c061f29a:
      if (*(char *)((int)param_1 + 0x62) < '\0') {
        uVar14 = 2;
      }
      else {
        uVar14 = 0;
      }
      piVar8 = (int *)__alloc_skb(iVar18 + uVar25 + uVar19,0x2080020,uVar14,0xffffffff);
      if (piVar8 == (int *)0x0) {
LAB_c061f610:
        piVar16 = (int *)&DAT_fffffff4;
        goto joined_r0xc061f61a;
      }
      iVar7 = piVar8[0x27];
      piVar8[0x2a] = piVar8[0x2a] + iVar18;
      piVar8[0x27] = iVar7 + iVar18;
      if (piVar8[0x16] != 0) goto LAB_c061f3e6;
      piVar8[0x27] = iVar7 + iVar18 + uVar25;
      piVar8[0x15] = piVar8[0x15] + uVar25;
    }
    if (piStack_74 == (int *)0x0) {
      piStack_74 = piVar8;
    }
    else {
      *piVar16 = (int)piVar8;
    }
    __copy_skb_header(piVar8,param_1);
    skb_headers_offset_update(piVar8,(piVar8[0x2a] - piVar8[0x29]) - iVar18);
    *(short *)(piVar8 + 0x17) = (short)piVar8[0x26] - *(short *)((int)piVar8 + 0x9a);
    mmiocpy((void *)(piVar8[0x2a] - iVar11),(void *)(param_1[0x2a] - iVar11),uVar25 + iVar11);
    iVar7 = piVar8[0x15];
    if (iVar7 == uVar21 + uVar25) {
LAB_c061f41e:
      if (uStack_58 == 0) {
        if ((piVar8[0x16] != 0) && ((int)((uint)*(byte *)(piVar8[0x28] + 1) << 0x1a) < 0)) {
          iVar7 = __pskb_pull_tail(piVar8);
          if (iVar7 == 0) {
LAB_c061f69a:
            piVar16 = (int *)&DAT_fffffff4;
LAB_c061f61c:
            do {
              iVar18 = *piStack_74;
              kfree_skb(piStack_74);
              piStack_74 = (int *)iVar18;
joined_r0xc061f61a:
            } while (piStack_74 != (int *)0x0);
            return piVar16;
          }
          iVar7 = piVar8[0x15];
        }
        if ((*(byte *)((int)piVar8 + 0x67) & 0x10) == 0) {
          *(byte *)((int)piVar8 + 0x65) = *(byte *)((int)piVar8 + 0x65) & 0xfc;
        }
        uStack_30 = 0xc061ae91;
        uStack_2c = 0xc061ae7d;
        iVar7 = __skb_checksum(piVar8,uVar25,iVar7 - uVar25,0,&uStack_30);
        goto LAB_c061f376;
      }
    }
    else {
      if (uVar12 != 0) {
        iVar7 = piVar8[0x28];
        __dest = (void *)skb_put(piVar8,uVar19);
        uVar17 = uVar24 + uVar21;
        mmiocpy(__dest,(void *)(param_1[0x2a] + uVar24),uVar19);
        *(byte *)(piVar8[0x28] + 1) =
             *(byte *)(param_1[0x28] + 1) & 0x20 | *(byte *)(piVar8[0x28] + 1);
        if (uStack_7c < uVar17) {
          puVar23 = (undefined4 *)(iVar7 + 0x30);
          puVar26 = (undefined4 *)(iVar7 + 0x28);
          puVar5 = puStack_78;
          if ((int)uVar22 < (int)uStack_80) goto LAB_c061f4e6;
          while (puStack_5c = puVar5, puStack_5c[0x15] == puStack_5c[0x16]) {
            pbStack_60 = (byte *)puStack_5c[0x28] + 0x28;
            uStack_80 = (uint)*(byte *)puStack_5c[0x28];
            if (uStack_80 == 0) break;
            puStack_78 = (undefined4 *)*puStack_5c;
            uVar22 = 0;
LAB_c061f4e6:
            bVar2 = *(byte *)piVar8[0x28];
            puVar5 = puVar26;
            while( true ) {
              puVar26 = puVar23;
              if (0x10 < bVar2) {
                iVar18 = net_ratelimit();
                piVar16 = (int *)&DAT_ffffffea;
                if (iVar18 != 0) {
                  printk(&DAT_c0783d68,uStack_7c,uStack_88);
                  piVar16 = (int *)&DAT_ffffffea;
                }
                goto LAB_c061f61c;
              }
              if (((int)((uint)*(byte *)(puStack_5c[0x28] + 1) << 0x1c) < 0) &&
                 (iVar7 = skb_copy_ubufs(puStack_5c,0x2080020), iVar7 != 0)) goto LAB_c061f69a;
              uVar14 = *(undefined4 *)(pbStack_60 + 4);
              *puVar5 = *(undefined4 *)pbStack_60;
              puVar5[1] = uVar14;
              iVar7 = puVar26[-2];
              if ((*(uint *)(iVar7 + 0x14) & 1) != 0) {
                iVar7 = *(uint *)(iVar7 + 0x14) - 1;
              }
              piVar16 = (int *)(iVar7 + 0x10);
              HintPreloadData(piVar16);
              do {
                ExclusiveAccess(piVar16);
                bVar27 = (bool)hasExclusiveAccess(piVar16);
              } while (!bVar27);
              *piVar16 = *piVar16 + 1;
              uVar3 = *(ushort *)((int)puVar26 + -2);
              if (uStack_7c < uVar24) {
                *(ushort *)((int)puVar26 + -2) = uVar3 - ((short)uVar24 - (short)uStack_7c);
                *(short *)(puVar26 + -1) =
                     (*(short *)(puVar26 + -1) - (short)uStack_7c) + (short)uVar24;
              }
              uVar20 = uVar3 + uStack_7c;
              *(char *)piVar8[0x28] = *(char *)piVar8[0x28] + '\x01';
              if (uVar17 < uVar20) {
                *(short *)((int)puVar5 + 6) =
                     *(short *)((int)puVar5 + 6) - ((short)uVar20 - (short)uVar17);
                goto LAB_c061f40a;
              }
              uVar22 = uVar22 + 1;
              pbStack_60 = pbStack_60 + 8;
              puVar23 = puVar26 + 2;
              uStack_7c = uVar20;
              if (uVar17 <= uVar20) goto LAB_c061f40a;
              puVar5 = puStack_78;
              if ((int)uStack_80 <= (int)uVar22) break;
              bVar2 = *(byte *)piVar8[0x28];
              puVar5 = puVar26;
            }
          }
LAB_c061f3e6:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc061f3e6);
          (*pcVar1)();
        }
LAB_c061f40a:
        iVar13 = uVar21 - uVar19;
        iVar7 = piVar8[0x15] + iVar13;
        piVar8[0x16] = iVar13;
        piVar8[0x15] = iVar7;
        piVar8[0x2b] = piVar8[0x2b] + iVar13;
        goto LAB_c061f41e;
      }
      if ((*(byte *)((int)piVar8 + 0x67) & 0x10) == 0) {
        *(byte *)((int)piVar8 + 0x65) = *(byte *)((int)piVar8 + 0x65) & 0xfc;
      }
      uVar14 = skb_put(piVar8,uVar21);
      iVar7 = skb_copy_and_csum_bits(param_1,uVar24,uVar14,uVar21,0);
LAB_c061f376:
      piVar8[0x10] = iVar7;
      *(short *)(piVar8 + 0x11) = ((short)piVar8[0x2a] - (short)piVar8[0x29]) + (short)uVar25;
    }
    uVar24 = uVar24 + uVar21;
    uVar19 = param_1[0x15];
    if (uVar19 <= uVar24) {
      piStack_74[1] = (int)piVar8;
      if (uStack_54 != 0) {
        uVar3 = *(ushort *)(param_1[0x28] + 6);
        uVar4 = *(ushort *)(param_1[0x28] + 2);
        piVar16 = piStack_74;
        do {
          *(ushort *)(piVar16[0x28] + 2) = uVar4;
          *(short *)(piVar16[0x28] + 4) = (short)uStack_54;
          *(ushort *)(piVar16[0x28] + 6) =
               uVar3 & 0xfffb | (ushort)(((uStack_70 & 0x3fffffff) >> 0x1d) << 0xd);
          piVar16[0xe] = (piVar16[0x2a] - piVar16[0x29]) + uVar25;
          piVar16 = (int *)*piVar16;
        } while (piVar16 != (int *)0x0);
        if ((uint)uVar4 < piVar8[0x15] - uVar25) {
          if (piStack_74 != piVar8) {
            iVar18 = piVar8[0x28];
            uVar6 = __udivsi3((uVar4 - 1) + (piVar8[0x15] - uVar25));
            *(undefined2 *)(iVar18 + 4) = uVar6;
          }
        }
        else {
          *(undefined2 *)(piVar8[0x28] + 2) = 0;
        }
      }
      if (param_1[0x13] == -0x3f9e5ca7) {
        iVar18 = piVar8[0x2b];
        piVar8[0x2b] = param_1[0x2b];
        param_1[0x2b] = iVar18;
        iVar18 = piVar8[0x13];
        piVar8[0x13] = param_1[0x13];
        param_1[0x13] = iVar18;
        iVar18 = piVar8[4];
        piVar8[4] = param_1[4];
        param_1[4] = iVar18;
      }
      return piStack_74;
    }
    iVar7 = param_1[0x16];
    piVar16 = piVar8;
  } while( true );
}
