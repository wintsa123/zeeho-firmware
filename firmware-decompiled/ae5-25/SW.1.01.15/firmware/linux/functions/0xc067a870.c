// 功能：执行 IPv4 GSO 分段：解析 IP 头长度/协议/TTL/校验和，调整头偏移后按协议查 inet_protos 的 gso_segment 回调分段，逐段重建 IP 头（总长、ID、标志、校验和），返回分段 skb 链或错误码。
// 名称：inet_gso_segment
// 地址：0xc067a870
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * inet_gso_segment(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  undefined2 extraout_r12;
  uint uStack_34;
  uint uStack_30;

  uVar11 = *(uint *)(param_1 + 0x54);
  iVar15 = *(int *)(param_1 + 0xa4);
  uVar8 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)iVar15;
  uVar3 = *(ushort *)(param_1 + 0x9a);
  *(ushort *)(param_1 + 0x98) = uVar8;
  uVar2 = uVar8;
  if (uVar11 - *(int *)(param_1 + 0x58) < 0x14) {
    if ((uVar11 < 0x14) ||
       (iVar15 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x14) - uVar11), iVar15 == 0))
    goto LAB_c067aa40;
    iVar15 = *(int *)(param_1 + 0xa4);
    uVar2 = *(ushort *)(param_1 + 0x98);
  }
  iVar16 = iVar15 + (uint)uVar2;
  uVar11 = *(byte *)(iVar15 + (uint)uVar2) & 0xf;
  uVar14 = uVar11 * 4;
  if (uVar14 < 0x14) {
LAB_c067aa40:
    return (uint *)&DAT_ffffffea;
  }
  uVar12 = *(uint *)(param_1 + 0x54);
  uVar9 = *(uint *)(param_1 + 0x58);
  uVar2 = *(ushort *)(iVar16 + 4);
  bVar1 = *(byte *)(iVar16 + 9);
  if (uVar12 - uVar9 < uVar14) {
    if ((uVar12 < uVar14) ||
       (iVar15 = __pskb_pull_tail(param_1,(uVar9 - uVar12) + uVar14), iVar15 == 0))
    goto LAB_c067aa40;
    uVar12 = *(uint *)(param_1 + 0x54);
    uVar9 = *(uint *)(param_1 + 0x58);
  }
  uVar12 = uVar12 + uVar11 * -4;
  *(uint *)(param_1 + 0x54) = uVar12;
  if (uVar12 < uVar9) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)software_udf(2,0xc067aa68);
    (*pcVar13)();
  }
  iVar16 = *(int *)(param_1 + 0x3c);
  iVar15 = *(int *)(param_1 + 0xa8) + uVar14;
  *(int *)(param_1 + 0xa8) = iVar15;
  sVar6 = (short)iVar15;
  if (iVar16 < 1) {
    *(uint *)(param_1 + 0x3c) = iVar16 + uVar14;
    iVar15 = *(int *)(param_1 + 0xa4);
    *(short *)(param_1 + 0x96) = sVar6 - (short)iVar15;
    if ((*(byte *)(param_1 + 0x66) & 1) != 0) {
      uStack_34 = 0;
      uVar14 = 0;
      goto LAB_c067a91c;
    }
  }
  else {
    iVar15 = *(int *)(param_1 + 0xa4);
    uVar9 = *(uint *)(*(int *)(param_1 + 0x14) + 0xac);
    param_3 = param_3 & *(uint *)(*(int *)(param_1 + 0x14) + 0xa8);
    *(short *)(param_1 + 0x96) = sVar6 - (short)iVar15;
    param_4 = param_4 & uVar9;
    *(uint *)(param_1 + 0x3c) = iVar16 + uVar14;
  }
  uVar4 = *(ushort *)(*(int *)(param_1 + 0xa0) + 6);
  uVar14 = (uVar4 & 3) >> 1;
  uStack_34 = uVar4 & 0x10;
  if ((uVar4 & 0x10) != 0) {
    if (-1 < (int)((uint)*(ushort *)(iVar15 + (uint)*(ushort *)(param_1 + 0x98) + 6) << 0x19)) {
      return (uint *)0xffffffa3;
    }
    uStack_34 = 1;
  }
LAB_c067a91c:
  if ((*(undefined4 **)(&DAT_c0802468 + (short)(ushort)bVar1 * 4) == (undefined4 *)0x0) ||
     (pcVar13 = (code *)**(undefined4 **)(&DAT_c0802468 + (short)(ushort)bVar1 * 4),
     pcVar13 == (code *)0x0)) {
    return (uint *)0xffffffa3;
  }
  puVar10 = (uint *)(*pcVar13)(param_1,pcVar13,param_3,param_4);
  if (puVar10 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((uint *)0xfffff000 < puVar10) {
    return puVar10;
  }
  iVar15 = (uint)uVar8 - (uint)uVar3;
  uVar9 = 0;
  uVar3 = *(ushort *)(puVar10[0x28] + 6);
  uStack_30 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  puVar17 = puVar10;
  do {
    iVar18 = puVar17[0x29] + (uint)*(ushort *)((int)puVar17 + 0x9a) + iVar15;
    if (uVar14 == 0) {
      uVar12 = puVar17[0x28];
      uVar2 = (ushort)(uStack_30 >> 8);
      if (*(short *)(uVar12 + 2) == 0) {
        if (uStack_34 == 0) {
          uVar12 = uStack_30 & 0xff;
          uStack_30 = uStack_30 + 1;
          *(ushort *)(iVar18 + 4) = (ushort)(uVar12 << 8) | uVar2 & 0xff;
        }
      }
      else {
        if (uStack_34 == 0) {
          *(ushort *)(iVar18 + 4) = (ushort)((uStack_30 & 0xff) << 8) | uVar2 & 0xff;
          uVar12 = puVar17[0x28];
          uStack_30 = uStack_30 + *(ushort *)(uVar12 + 4);
        }
        if ((uVar3 & 0x2000) != 0) {
          uVar12 = (puVar17[0x29] + puVar17[0xe] + (uint)*(ushort *)(uVar12 + 2)) - iVar18;
          goto LAB_c067a98c;
        }
      }
      uVar12 = puVar17[0x15] - iVar15;
    }
    else {
      uVar2 = (ushort)((uVar9 >> 3 & 0xff) << 8) | (ushort)(uVar9 >> 0xb) & 0xff;
      *(ushort *)(iVar18 + 6) = uVar2;
      if (*puVar17 != 0) {
        *(ushort *)(iVar18 + 6) = uVar2 | 0x20;
      }
      uVar12 = puVar17[0x15] - iVar15;
      uVar9 = uVar9 + uVar11 * -4 + uVar12;
    }
LAB_c067a98c:
    *(ushort *)(iVar18 + 2) = (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
    ip_send_check(iVar18);
    if (iVar16 < 1) {
      sVar6 = *(short *)((int)puVar17 + 0x9a);
      uVar5 = extraout_r12;
    }
    else {
      uVar5 = *(undefined2 *)((int)puVar17 + 0x96);
      sVar6 = *(short *)((int)puVar17 + 0x9a);
      puVar17[0x24] = puVar17[0x26];
    }
    if (0 < iVar16) {
      *(undefined2 *)((int)puVar17 + 0x8e) = uVar5;
    }
    sVar7 = (short)iVar18 - (short)puVar17[0x29];
    *(short *)(puVar17 + 0x26) = sVar7;
    *(short *)(puVar17 + 0x17) = sVar7 - sVar6;
    puVar17 = (uint *)*puVar17;
    if (puVar17 == (uint *)0x0) {
      return puVar10;
    }
  } while( true );
}
