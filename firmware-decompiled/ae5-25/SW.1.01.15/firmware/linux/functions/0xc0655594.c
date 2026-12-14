// 功能：IPv4 分片核心：按 MTU 计算片数，复制元数据与选项，分配并填充各分片 skb，设置 MF/偏移和校验和，逐片经 output 发送，发送失败则回收。
// 名称：ip_do_fragment
// 地址：0xc0655594
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_do_fragment(int param_1,int param_2,int *param_3,code *param_4)

{
  code *pcVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  byte *pbVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  void *__src;
  size_t __n;
  size_t sVar20;
  undefined1 auStack_50 [4];
  int iStack_4c;
  uint uStack_48;
  size_t sStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  code *pcStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar18 = param_3[0x12];
  uVar15 = uVar18 & 0xfffffffe;
  iStack_4c = param_1;
  iStack_38 = param_2;
  pcStack_34 = param_4;
  if ((*(byte *)((int)param_3 + 0x65) & 3) == 3) {
    iVar19 = skb_checksum_help(param_3);
    if (iVar19 != 0) {
LAB_c06558c4:
      kfree_skb(param_3);
      *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
      uVar11 = 0xc06558c4;
      iVar7 = *(int *)(iStack_4c + 0xd8);
      goto LAB_c06558e8;
    }
    uVar15 = param_3[0x12] & 0xfffffffe;
  }
  uVar4 = *(ushort *)(param_3 + 0x26);
  iVar19 = param_3[0x29];
  __src = (void *)(iVar19 + (uint)uVar4);
  if (((iStack_38 == 0) || ((1 << *(sbyte *)(iStack_38 + 0x12) & 0xffffefbfU) == 0)) ||
     (*(byte *)(iStack_38 + 0x1e3) < 3)) {
    if (((int)((uint)*(byte *)(uVar15 + 0x68) << 0x1f) < 0) ||
       (uVar13 = *(ushort *)(param_3 + 0xb),
       (uVar13 & 1 & (*(uint *)(*(uint *)(uVar15 + 0x14) & 0xfffffffc) ^ 4) >> 2) == 0)) {
      uStack_3c = (**(code **)(*(int *)(uVar15 + 0x10) + 0x14))();
      uVar13 = *(ushort *)(param_3 + 0xb);
    }
    else {
      uStack_3c = *(uint *)(*(int *)(uVar15 + 0xc) + 0x150);
      if (0xfffe < uStack_3c) {
        uStack_3c = 0xffff;
      }
    }
    uVar2 = *(ushort *)((int)param_3 + 0x2e);
  }
  else {
    uVar13 = *(ushort *)(param_3 + 0xb);
    uVar15 = *(uint *)(*(int *)(uVar15 + 0xc) + 0x150);
    uStack_3c = 0xffff;
    if (uVar15 < 0x10000) {
      uStack_3c = uVar15;
    }
    uVar2 = *(ushort *)((int)param_3 + 0x2e);
  }
  uVar15 = (uint)uVar2;
  if ((uVar15 != 0) && (uVar15 <= uStack_3c)) {
    uStack_3c = uVar15;
  }
  pbVar12 = (byte *)param_3[0x28];
  bVar3 = *(byte *)(iVar19 + (uint)uVar4);
  *(ushort *)(param_3 + 0xb) = uVar13 | 8;
  uVar15 = bVar3 & 0xf;
  piVar16 = *(int **)(pbVar12 + 8);
  __n = uVar15 * 4;
  uStack_3c = uStack_3c + uVar15 * -4;
  if (piVar16 == (int *)0x0) {
LAB_c065587a:
    iVar19 = param_3[0x15];
  }
  else {
    iVar19 = *pbVar12 - 1;
    if (*pbVar12 == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      do {
        iVar9 = iVar19 * 8;
        iVar19 = iVar19 + -1;
        iVar7 = iVar7 + (uint)*(ushort *)(pbVar12 + iVar9 + 0x2e);
      } while (iVar19 != -1);
    }
    iVar19 = param_3[0x15];
    uVar8 = (iVar19 - param_3[0x16]) + iVar7;
    uVar14 = uVar8 + uVar15 * -4;
    if ((((uVar14 <= uStack_3c) && ((uVar14 & 7) == 0)) &&
        ((*(ushort *)((int)__src + 6) & 0xff3f) == 0)) &&
       ((-1 < (int)((uint)*(byte *)((int)param_3 + 0x62) << 0x1f) ||
        ((*(uint *)(pbVar12 + 0x20) & 0xffff) == 1)))) {
      do {
        if ((((uStack_3c < (uint)piVar16[0x15]) || (((piVar16[0x15] & 7U) != 0 && (*piVar16 != 0))))
            || ((uint)(piVar16[0x2a] - piVar16[0x29]) < __n)) || (piVar16[0x2c] != 1)) {
          piVar10 = *(int **)(param_3[0x28] + 8);
          if (piVar10 != (int *)0x0 && piVar10 != piVar16) {
            do {
              piVar10[4] = 0;
              piVar10[0x13] = 0;
              param_3[0x2b] = param_3[0x2b] + piVar10[0x2b];
              piVar10 = (int *)*piVar10;
            } while (piVar10 != (int *)0x0 && piVar10 != piVar16);
          }
          goto LAB_c065587a;
        }
        if (piVar16[4] != 0) goto LAB_c06559a0;
        if (param_3[4] != 0) {
          piVar16[4] = param_3[4];
          piVar16[0x13] = -0x3f9e5ca7;
        }
        param_3[0x2b] = param_3[0x2b] - piVar16[0x2b];
        piVar16 = (int *)*piVar16;
      } while (piVar16 != (int *)0x0);
      piVar16 = *(int **)(param_3[0x28] + 8);
      *(undefined4 *)(param_3[0x28] + 8) = 0;
      iVar19 = param_3[0x15];
      param_3[0x15] = uVar8;
      param_3[0x16] = uVar8 + (param_3[0x16] - iVar19);
      *(ushort *)((int)__src + 2) = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      *(undefined2 *)((int)__src + 6) = 0x20;
      ip_send_check(__src);
      iVar6 = iStack_38;
      iVar9 = iStack_4c;
      sStack_44 = 0xffffe000;
      uStack_48 = (uint)auStack_50 & 0xffffe000;
      iVar7 = 0;
      while( true ) {
        piVar10 = piVar16;
        if (piVar10 != (int *)0x0) {
          iVar17 = piVar10[0x2a];
          iVar19 = iVar17 + uVar15 * -4;
          piVar10[0x2a] = iVar19;
          sVar5 = (short)piVar10[0x29];
          uVar4 = (short)iVar19 - sVar5;
          *(ushort *)(piVar10 + 0x26) = uVar4;
          *(short *)((int)piVar10 + 0x96) = (short)iVar17 - sVar5;
          *(byte *)((int)piVar10 + 0x65) = *(byte *)((int)piVar10 + 0x65) & 0xfc;
          piVar10[0x15] = piVar10[0x15] + __n;
          mmiocpy((void *)(piVar10[0x29] + (uint)uVar4),__src,__n);
          __src = (void *)((uint)*(ushort *)(piVar10 + 0x26) + piVar10[0x29]);
          *(ushort *)((int)__src + 2) =
               (ushort)((piVar10[0x15] & 0xffU) << 8) | (ushort)((uint)piVar10[0x15] >> 8) & 0xff;
          ip_copy_metadata(piVar10,param_3);
          if (iVar7 == 0) {
            ip_options_fragment(piVar10);
          }
          iVar7 = iVar7 + param_3[0x15] + uVar15 * -4;
          uVar4 = (ushort)((iVar7 >> 3 & 0xffU) << 8) | (ushort)((uint)(iVar7 >> 3) >> 8) & 0xff;
          *(ushort *)((int)__src + 6) = uVar4;
          if (*piVar10 != 0) {
            *(ushort *)((int)__src + 6) = uVar4 | 0x20;
          }
          ip_send_check(__src);
        }
        iVar19 = (*pcStack_34)(iVar9,iVar6,param_3);
        if (iVar19 != 0) break;
        *(int *)(uStack_48 + 4) = *(int *)(uStack_48 + 4) + 0x200;
        iVar19 = *(int *)(iVar9 + 0xd8);
        uVar18 = *(uint *)(iVar19 + 0xb0);
        *(uint *)(iVar19 + 0xb0) = uVar18 + 1;
        *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)(0xfffffffe < uVar18);
        __local_bh_enable_ip(0xc0655a88,0x200);
        if (piVar10 == (int *)0x0) {
          *(int *)(((uint)auStack_50 & sStack_44) + 4) =
               *(int *)(((uint)auStack_50 & sStack_44) + 4) + 0x200;
          iVar19 = *(int *)(iStack_4c + 0xd8);
          uVar15 = *(uint *)(iVar19 + 0xa0);
          *(uint *)(iVar19 + 0xa0) = uVar15 + 1;
          *(uint *)(iVar19 + 0xa4) = *(int *)(iVar19 + 0xa4) + (uint)(0xfffffffe < uVar15);
          __local_bh_enable_ip(0xc0655ad2,0x200);
          return 0;
        }
        piVar16 = (int *)*piVar10;
        *piVar10 = 0;
        param_3 = piVar10;
      }
      while (piVar10 != (int *)0x0) {
        piVar16 = (int *)*piVar10;
        kfree_skb(piVar10);
        piVar10 = piVar16;
      }
      *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
      uVar11 = 0xc0655b0c;
      iVar7 = *(int *)(iStack_4c + 0xd8);
LAB_c06558e8:
      uVar15 = *(uint *)(iVar7 + 0xa8);
      *(uint *)(iVar7 + 0xa8) = uVar15 + 1;
      *(uint *)(iVar7 + 0xac) = *(int *)(iVar7 + 0xac) + (uint)(0xfffffffe < uVar15);
      __local_bh_enable_ip(uVar11,0x200);
      return iVar19;
    }
  }
  uVar15 = iVar19 + uVar15 * -4;
  iVar19 = *(int *)((uVar18 & 0xfffffffe) + 0xc);
  uVar4 = *(ushort *)(param_3[0x29] + (uint)*(ushort *)(param_3 + 0x26) + 6);
  uStack_30 = uVar4 & 0x20;
  uStack_48 = ((uint)*(ushort *)(iVar19 + 0x156) + (uint)*(ushort *)(iVar19 + 0x15a) & 0xfffffff0) +
              0x10;
  iVar7 = ((uVar4 & 0x1f) << 8 | (uint)(uVar4 >> 8)) << 3;
  if (uVar15 != 0) {
    uStack_2c = (uint)auStack_50 & 0xffffe000;
    sVar20 = __n;
    do {
      uVar18 = uStack_3c;
      if (uVar15 <= uStack_3c) {
        uVar18 = uVar15;
      }
      if (uVar18 < uVar15) {
        uVar18 = uVar18 & 0xfffffff8;
      }
      iVar19 = __alloc_skb(uVar18 + __n + uStack_48,0x2080020,0,0xffffffff);
      if (iVar19 == 0) {
        iVar19 = -0xc;
        goto LAB_c06558c4;
      }
      sStack_44 = __n;
      ip_copy_metadata(iVar19,param_3);
      iStack_40 = *(int *)(iVar19 + 0x9c);
      *(uint *)(iVar19 + 0xa8) = *(int *)(iVar19 + 0xa8) + uStack_48;
      *(uint *)(iVar19 + 0x9c) = iStack_40 + uStack_48;
      skb_put(iVar19,uVar18 + __n);
      iVar9 = *(int *)(iVar19 + 0xa4);
      uVar8 = *(int *)(iVar19 + 0xa8) - iVar9;
      uVar14 = uVar8 & 0xffff;
      sVar5 = (short)uVar8;
      *(short *)(iVar19 + 0x98) = sVar5;
      *(short *)(iVar19 + 0x96) = (short)__n + sVar5;
      if (param_3[4] != 0) {
        skb_set_owner_w(iVar19);
        iVar9 = *(int *)(iVar19 + 0xa4);
        uVar14 = (uint)*(ushort *)(iVar19 + 0x98);
      }
      mmiocpy((void *)(iVar9 + uVar14),(void *)param_3[0x2a],__n);
      iVar9 = skb_copy_bits(param_3,sVar20,
                            *(int *)(iVar19 + 0xa4) + (uint)*(ushort *)(iVar19 + 0x96),uVar18);
      if (iVar9 != 0) {
LAB_c06559a0:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06559a0);
        (*pcVar1)();
      }
      uVar4 = (ushort)((iVar7 >> 3 & 0xffU) << 8) | (ushort)((uint)(iVar7 >> 3) >> 8) & 0xff;
      uVar15 = uVar15 - uVar18;
      iVar9 = (uint)*(ushort *)(iVar19 + 0x98) + *(int *)(iVar19 + 0xa4);
      *(ushort *)(iVar9 + 6) = uVar4;
      if ((int)((uint)*(ushort *)(param_3 + 0xb) << 0x19) < 0) {
        *(ushort *)(iVar9 + 6) = uVar4 | 0x40;
      }
      if (iVar7 == 0) {
        ip_options_fragment(param_3);
      }
      sVar20 = sVar20 + uVar18;
      iVar7 = iVar7 + uVar18;
      if (uStack_30 != 0 || uVar15 != 0) {
        *(ushort *)(iVar9 + 6) = *(ushort *)(iVar9 + 6) | 0x20;
      }
      *(ushort *)(iVar9 + 2) =
           (ushort)((sStack_44 + uVar18 & 0xff) << 8) | (ushort)(sStack_44 + uVar18 >> 8) & 0xff;
      ip_send_check(iVar9);
      iVar19 = (*pcStack_34)(iStack_4c,iStack_38,iVar19);
      if (iVar19 != 0) goto LAB_c06558c4;
      *(int *)(uStack_2c + 4) = *(int *)(uStack_2c + 4) + 0x200;
      iVar19 = *(int *)(iStack_4c + 0xd8);
      uVar18 = *(uint *)(iVar19 + 0xb0);
      *(uint *)(iVar19 + 0xb0) = uVar18 + 1;
      *(uint *)(iVar19 + 0xb4) = *(int *)(iVar19 + 0xb4) + (uint)(0xfffffffe < uVar18);
      __local_bh_enable_ip(0xc0655704,0x200);
    } while (uVar15 != 0);
  }
  consume_skb(param_3);
  *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
  iVar19 = *(int *)(iStack_4c + 0xd8);
  uVar15 = *(uint *)(iVar19 + 0xa0);
  *(uint *)(iVar19 + 0xa0) = uVar15 + 1;
  *(uint *)(iVar19 + 0xa4) = *(int *)(iVar19 + 0xa4) + (uint)(0xfffffffe < uVar15);
  __local_bh_enable_ip(0xc065587e,0x200);
  return 0;
}
