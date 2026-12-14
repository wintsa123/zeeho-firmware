// 功能：UDP 隧道报文分段：解析内层 UDP 头，按 GSO 类型调用相应 mac/网络层分段回调，逐段重算 UDP 校验和与长度并更新 GRO/GSO 字段，失败返回 -EINVAL。
// 名称：skb_udp_tunnel_segment
// 地址：0xc0675078
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * skb_udp_tunnel_segment(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  ushort uVar13;
  undefined *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint extraout_r3;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  code *pcVar23;
  undefined2 uVar24;
  int iVar25;
  uint uVar26;
  bool bVar27;

  uVar24 = *(undefined2 *)(param_1 + 0x94);
  if ((int)((uint)*(byte *)(param_1 + 0x67) << 0x1c) < 0) {
    puVar14 = &DAT_c0803648;
    if (param_5 == '\0') {
      puVar14 = &DAT_c0802468;
    }
    if ((*(int **)(puVar14 + (uint)*(byte *)(param_1 + 0x8c) * 4) == (int *)0x0) ||
       (pcVar23 = (code *)**(int **)(puVar14 + (uint)*(byte *)(param_1 + 0x8c) * 4),
       pcVar23 == (code *)0x0)) goto LAB_c06753ba;
  }
  else {
    uVar24 = *(undefined2 *)(param_1 + 0x8c);
    pcVar23 = skb_mac_gso_segment + 1;
  }
  sVar2 = *(short *)(param_1 + 0x9a);
  uVar19 = (uint)*(ushort *)(param_1 + 0x96);
  uVar3 = *(ushort *)(param_1 + 0x92);
  uVar4 = *(undefined2 *)(param_1 + 0x94);
  uVar22 = uVar3 - uVar19;
  uVar15 = *(uint *)(param_1 + 0x54);
  uVar26 = *(uint *)(param_1 + 0x58);
  uVar5 = *(ushort *)(param_1 + 0x5c);
  uVar16 = (uint)uVar5;
  iVar20 = *(int *)(param_1 + 0xa4) + uVar19;
  if (uVar15 - uVar26 < uVar22) {
    if ((uVar15 < uVar22) ||
       (iVar10 = __pskb_pull_tail(param_1,(uVar26 - uVar15) + uVar22), iVar10 == 0)) {
LAB_c06753ba:
      return (uint *)&DAT_ffffffea;
    }
    uVar15 = *(uint *)(param_1 + 0x54);
    uVar26 = *(uint *)(param_1 + 0x58);
    uVar16 = extraout_r3;
  }
  iVar10 = *(int *)(param_1 + 0xa0);
  bVar27 = (*(ushort *)(iVar10 + 6) & 0x2000) == 0;
  if (bVar27) {
    uVar16 = uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
             uVar15 >> 0x18;
  }
  if (!bVar27) {
    uVar16 = (uint)*(ushort *)(iVar20 + 4);
  }
  uVar17 = (uint)*(ushort *)(iVar20 + 6);
  *(uint *)(param_1 + 0x54) = uVar15 - uVar22;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfe;
  if (uVar15 - uVar22 < uVar26) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)software_udf(2,0xc067541a);
    (*pcVar23)();
  }
  iVar20 = *(int *)(param_1 + 0xa8) + uVar22;
  *(int *)(param_1 + 0xa8) = iVar20;
  sVar9 = (short)*(undefined4 *)(param_1 + 0xa4);
  sVar8 = (short)iVar20;
  sVar7 = sVar8 - sVar9;
  sVar8 = (sVar9 + *(short *)(param_1 + 0x90)) - sVar8;
  *(undefined2 *)(param_1 + 0x94) = uVar24;
  *(short *)(param_1 + 0x9a) = sVar7;
  *(short *)(param_1 + 0x5c) = sVar8;
  *(short *)(param_1 + 0x98) = sVar7 + sVar8;
  uVar1 = *(ushort *)(iVar10 + 6);
  *(byte *)(param_1 + 0x66) =
       *(byte *)(param_1 + 0x66) & 0xfd | (byte)(((uVar1 & 0x1fff) >> 0xc) << 1);
  uVar6 = *(ushort *)(iVar10 + 6);
  uVar18 = uVar1 & 0x1000;
  uVar26 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  *(byte *)(param_1 + 0x67) =
       *(byte *)(param_1 + 0x67) & 0xef | (byte)(((uVar6 & 0x7fff) >> 0xe) << 4);
  uVar15 = uVar6 & 0x4000;
  uVar21 = *(ushort *)(iVar10 + 6) & 2;
  if ((uVar26 == 0) || (*(int *)(uVar26 + 0x24) == 0)) {
    if ((uVar1 & 0x1000) == 0) {
      param_4 = param_4 & *(uint *)(*(int *)(param_1 + 0x14) + 0xac);
      uVar15 = uVar15 | uVar21;
      param_3 = param_3 & *(uint *)(*(int *)(param_1 + 0x14) + 0xa8);
      if (uVar15 == 0) goto LAB_c06753a2;
      param_3 = param_3 & 0xffffffe5;
    }
    else {
      iVar20 = *(int *)(param_1 + 0x14);
      if (param_5 == '\0') {
        uVar26 = 10;
      }
      else {
        uVar26 = 0x18;
      }
      if ((*(uint *)(iVar20 + 0x88) & uVar26) == 0) goto LAB_c06751a4;
      param_3 = param_3 & *(uint *)(iVar20 + 0xa8);
      param_4 = param_4 & *(uint *)(iVar20 + 0xac);
      uVar15 = uVar15 | uVar21;
      if (uVar15 == 0) {
        uVar26 = 1;
        goto LAB_c06751ba;
      }
      param_3 = param_3 & 0xffffffe5;
      uVar18 = 1;
    }
  }
  else {
    iVar20 = *(int *)(param_1 + 0x14);
LAB_c06751a4:
    uVar15 = *(uint *)(iVar20 + 0xac);
    param_3 = param_3 & *(uint *)(iVar20 + 0xa8);
    param_4 = param_4 & uVar15;
    uVar26 = 0;
    if ((uVar6 & 0x4000) == 0 && (*(ushort *)(iVar10 + 6) & 2) == 0) goto LAB_c06751ba;
    param_3 = param_3 & 0xffffffe5;
    uVar15 = uVar18;
    if ((uVar1 & 0x1000) != 0) {
LAB_c06753a2:
      uVar26 = 0;
      goto LAB_c06751ba;
    }
  }
  param_3 = param_3 | 8;
  uVar26 = uVar18;
LAB_c06751ba:
  puVar11 = (uint *)(*pcVar23)(param_1,uVar15,param_3,param_4);
  if ((puVar11 == (uint *)0x0) || ((uint *)0xfffff000 < puVar11)) {
    *(undefined2 *)(param_1 + 0x94) = uVar4;
    *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
    skb_push(param_1,uVar22);
    *(short *)(param_1 + 0x96) =
         (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
    *(short *)(param_1 + 0x9a) = sVar2;
    *(ushort *)(param_1 + 0x5c) = uVar5;
    *(ushort *)(param_1 + 0x98) = sVar2 + uVar5;
  }
  else {
    uVar16 = ~uVar16;
    iVar10 = (uint)*(ushort *)(param_1 + 0x9a) - *(int *)(param_1 + 0x38);
    iVar20 = (iVar10 - (uint)uVar3) + uVar19;
    puVar12 = puVar11;
    if (CARRY4(uVar17,uVar16)) {
      puVar12 = (uint *)0x1;
    }
    uVar3 = *(ushort *)(puVar11[0x28] + 6);
    if (!CARRY4(uVar17,uVar16)) {
      puVar12 = (uint *)0x0;
    }
    uVar16 = uVar17 + uVar16 + (int)puVar12;
    puVar12 = puVar11;
    do {
      if ((uVar6 & 0x4000) != 0) {
        *(byte *)((int)puVar12 + 0x65) = *(byte *)((int)puVar12 + 0x65) & 0xfc;
      }
      if ((*(byte *)((int)puVar12 + 0x65) & 3) == 3) {
        *(undefined2 *)((int)puVar12 + 0x8e) = *(undefined2 *)((int)puVar12 + 0x96);
        puVar12[0x24] = puVar12[0x26];
        *(byte *)((int)puVar12 + 0x66) = *(byte *)((int)puVar12 + 0x66) | 1;
      }
      sVar2 = (short)(puVar12[0x2a] - iVar10) - (short)puVar12[0x29];
      puVar12[0x2a] = puVar12[0x2a] - iVar10;
      *(undefined2 *)(puVar12 + 0x25) = uVar4;
      *(ushort *)(puVar12 + 0x17) = uVar5;
      uVar13 = sVar2 + (short)iVar20;
      uVar15 = puVar12[0x15];
      *(short *)((int)puVar12 + 0x9a) = sVar2;
      puVar12[0x15] = uVar15 + iVar10;
      iVar25 = puVar12[0x29] + (uint)uVar13;
      uVar15 = (uVar15 + iVar10) - iVar20;
      *(ushort *)((int)puVar12 + 0x96) = uVar13;
      *(ushort *)(puVar12 + 0x26) = sVar2 + uVar5;
      if (((uVar3 & 0x2000) == 0) || (*(ushort *)(puVar12[0x28] + 2) == 0)) {
        uVar13 = (ushort)((uVar15 & 0xff) << 8) | (ushort)(uVar15 >> 8) & 0xff;
      }
      else {
        uVar19 = ((uint)*(ushort *)(puVar12[0x28] + 2) + puVar12[0xe]) - (uint)uVar13;
        uVar13 = (ushort)((uVar19 & 0xff) << 8) | (ushort)(uVar19 >> 8) & 0xff;
      }
      *(ushort *)(iVar25 + 4) = uVar13;
      if ((uVar1 & 0x1000) != 0) {
        uVar15 = uVar15 * 0x1000000 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
                 uVar15 >> 0x18;
        uVar15 = (uint)CARRY4(uVar16,uVar15) + uVar16 + uVar15;
        uVar15 = uVar15 + (uVar15 >> 0x10 | uVar15 * 0x10000);
        *(short *)(iVar25 + 6) = (short)(uVar15 >> 0x10);
        if ((uVar26 & 1 & ~(uint)*(byte *)((int)puVar12 + 0x66)) == 0) {
          uVar13 = *(ushort *)((int)puVar12 + 0x96);
          uVar19 = puVar12[0x11];
          uVar22 = puVar12[0x10];
          puVar12[0x10] = ~(uVar15 >> 0x10);
          *(ushort *)(puVar12 + 0x11) = uVar13;
          uVar15 = csum_partial(puVar12[0x29] + (uint)uVar13,(uint)(ushort)uVar19 - (uint)uVar13,
                                uVar22);
          uVar15 = ~(uVar15 + (uVar15 >> 0x10 | uVar15 << 0x10));
          if (uVar15 >> 0x10 == 0) {
            *(undefined2 *)(iVar25 + 6) = 0xffff;
          }
          else {
            *(short *)(iVar25 + 6) = (short)(uVar15 >> 0x10);
          }
        }
        else {
          *(undefined2 *)((int)puVar12 + 0x6e) = 6;
          *(undefined2 *)(puVar12 + 0x1b) = *(undefined2 *)((int)puVar12 + 0x96);
          *(byte *)((int)puVar12 + 0x65) = *(byte *)((int)puVar12 + 0x65) | 3;
        }
      }
      puVar12 = (uint *)*puVar12;
    } while (puVar12 != (uint *)0x0);
  }
  return puVar11;
}
