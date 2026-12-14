// 功能：构造并发送 ICMPv6 错误报文：按类型生成头部、查路由、执行速率限制并通过 IPv6 分片接口发送，处理回滚。
// 名称：icmp6_send
// 地址：0xc06aff90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06affbe) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void icmp6_send(int param_1,uint param_2,int param_3,uint param_4,undefined4 *param_5)

{
  sbyte *psVar1;
  ushort uVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  char cVar17;
  bool bVar18;
  byte in_Q;
  undefined4 uStack_c0;
  uint *puStack_bc;
  int *piStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined1 uStack_a0;
  undefined1 uStack_9f;
  undefined2 uStack_9e;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  undefined1 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined2 uStack_74;
  int aiStack_70 [2];
  undefined4 uStack_68;
  undefined1 uStack_62;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;

  uVar6 = *(uint *)(param_1 + 0xa4);
  uVar14 = uVar6 + *(ushort *)(param_1 + 0x98);
  uStack_98 = 0;
  uStack_94 = 0;
  if (uVar14 < uVar6) {
    return;
  }
  if (*(uint *)(param_1 + 0x9c) < uVar6 + *(ushort *)(param_1 + 0x98) + 0x28) {
    return;
  }
  puVar15 = (undefined4 *)(uVar14 + 0x18);
  uStack_a8 = param_4;
  uVar6 = __ipv6_addr_type(puVar15);
  iVar7 = ipv6_chk_addr(&DAT_c082e2c8,puVar15,*(undefined4 *)(param_1 + 0x14),0);
  if ((iVar7 == 0) &&
     (iVar7 = ipv6_chk_acast_addr_src(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x14),puVar15),
     iVar7 == 0)) {
    puVar15 = (undefined4 *)0x0;
  }
  if (((uVar6 & 2) != 0) || ((*(byte *)(param_1 + 100) & 7) != 0)) {
    if (param_2 != 2) {
      if (param_3 != 2 || param_2 != 4) {
        return;
      }
      iStack_a4 = *(int *)(param_1 + 0x54);
      iVar7 = (((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4)) -
              *(int *)(param_1 + 0xa8)) + uStack_a8;
      if ((iStack_a4 - *(int *)(param_1 + 0x58)) - iVar7 < 1) {
        if ((param_1 != 0) && (iVar7 = skb_copy_bits(param_1,iVar7,aiStack_70,1), -1 < iVar7)) {
          pbVar10 = (byte *)aiStack_70;
          goto LAB_c06b01d2;
        }
      }
      else {
        pbVar10 = (byte *)(*(int *)(param_1 + 0xa8) + iVar7);
        if (pbVar10 != (byte *)0x0) {
LAB_c06b01d2:
          if ((*pbVar10 & 0xc0) != 0x80) {
            return;
          }
        }
      }
    }
    puVar15 = (undefined4 *)0x0;
  }
  uVar6 = __ipv6_addr_type((uint *)(uVar14 + 8));
  if ((int)(uVar6 << 0x1a) < 0) {
LAB_c06b0032:
    iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0xc0);
    if ((int)(uVar6 << 0x1e) < 0) {
      return;
    }
  }
  else {
    if ((uVar6 & 2) != 0) {
      if ((uVar6 & 0x30) == 0) {
        return;
      }
      goto LAB_c06b0032;
    }
    iVar7 = 0;
    if ((uVar6 & 0xffff) == 0) {
      return;
    }
  }
  iVar9 = (*(int *)(param_1 + 0xa4) + *(ushort *)(param_1 + 0x98) + 0x28) - *(int *)(param_1 + 0xa8)
  ;
  iStack_90 = CONCAT31(iStack_90._1_3_,
                       *(undefined1 *)
                        ((uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4) + 6));
  if (*(int *)(param_1 + 0x54) - iVar9 < 0) {
    return;
  }
  iVar9 = ipv6_skip_exthdr(param_1,iVar9,&iStack_90,aiStack_70);
  if ((-1 < iVar9) && ((char)iStack_90 == ':')) {
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)) - iVar9 < 1) {
      if (param_1 == 0) {
        return;
      }
      iVar9 = skb_copy_bits(param_1,iVar9,&uStack_84,1);
      if (iVar9 < 0) {
        return;
      }
      puVar11 = &uStack_84;
    }
    else {
      puVar11 = (uint *)(*(int *)(param_1 + 0xa8) + iVar9);
      if (puVar11 == (uint *)0x0) {
        return;
      }
    }
    if (-1 < (char)*puVar11) {
      return;
    }
  }
  __memzero(aiStack_70,0x48);
  uStack_62 = 0x3a;
  uStack_50 = *(uint *)(uVar14 + 8);
  uStack_4c = *(undefined4 *)(uVar14 + 0xc);
  uStack_48 = *(undefined4 *)(uVar14 + 0x10);
  uStack_44 = *(undefined4 *)(uVar14 + 0x14);
  if (param_5 == (undefined4 *)0x0) {
    if (puVar15 != (undefined4 *)0x0) {
      param_5 = puVar15;
      goto LAB_c06b009a;
    }
  }
  else {
LAB_c06b009a:
    uStack_40 = *param_5;
    uStack_3c = param_5[1];
    uStack_38 = param_5[2];
    uStack_34 = param_5[3];
  }
  uVar4 = (undefined1)param_2;
  uVar5 = (undefined1)param_3;
  *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) + 0x200;
  iVar9 = iRam00000000;
  if (iRam00000000 == 0) {
    return;
  }
  psVar1 = (sbyte *)(iRam00000000 + 0x12);
  *(undefined4 *)(iRam00000000 + 0x140) = 0;
  iVar13 = 0;
  if ((1 << *psVar1 & 0xffffefbfU) != 0) {
    iVar13 = *(int *)(iVar9 + 0x1c8);
  }
  aiStack_70[0] = iVar7;
  uStack_68 = 0;
  uStack_2c = uVar4;
  uStack_2b = uVar5;
  if (param_2 != 2 && param_2 >> 7 == 0) {
    iVar7 = ip6_route_output_flags(&DAT_c082e2c8,iVar9,aiStack_70);
    if (*(short *)(iVar7 + 0x34) != 0) {
      iVar9 = *(int *)(iVar7 + 200);
      if (iVar9 != 0) {
        *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) =
             *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) + 0x200;
        iVar9 = *(int *)(iVar9 + 0x160);
        uVar6 = *(uint *)(iVar9 + 0x78);
        *(uint *)(iVar9 + 0x78) = uVar6 + 1;
        *(uint *)(iVar9 + 0x7c) = *(int *)(iVar9 + 0x7c) + (uint)(0xfffffffe < uVar6);
        __local_bh_enable_ip(0xc06b0122,0x200);
      }
      *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) =
           *(int *)(((uint)&uStack_c0 & 0xffffe000) + 4) + 0x200;
      bVar18 = 0xfffffffe < _DAT_00000078;
      _DAT_00000078 = _DAT_00000078 + 1;
      _DAT_0000007c = _DAT_0000007c + (uint)bVar18;
      __local_bh_enable_ip(0xc06b0150,0x200);
      dst_release(iVar7);
      goto LAB_c06b0184;
    }
    if ((*(int *)(iVar7 + 0xc) == 0) || (-1 < *(int *)(*(int *)(iVar7 + 0xc) + 0x140) << 0x1c)) {
      iVar16 = 0;
      if (*(int *)(iVar7 + 0x8c) < 0x80) {
        iVar16 = 0 >> (0x80 - *(int *)(iVar7 + 0x8c) >> 5 & 0xffU);
      }
      iVar8 = icmp_global_allow();
      if (iVar8 == 0) {
        dst_release(iVar7);
        goto LAB_c06b0184;
      }
      uStack_74 = 10;
      uStack_84 = uStack_50;
      uStack_80 = uStack_4c;
      uStack_7c = uStack_48;
      uStack_78 = uStack_44;
      iStack_a4 = inet_getpeer(0,&uStack_84,1);
      iVar16 = inet_peer_xrlim_allow(iStack_a4,iVar16);
      if (iStack_a4 != 0) {
        inet_putpeer(iStack_a4);
      }
      dst_release(iVar7);
      if (iVar16 == 0) goto LAB_c06b0184;
    }
    else {
      dst_release();
    }
  }
  uStack_9c = uStack_a8 << 0x18 | (uStack_a8 >> 8 & 0xff) << 0x10 | (uStack_a8 >> 0x10 & 0xff) << 8
              | uStack_a8 >> 0x18;
  uStack_9e = 0;
  if (aiStack_70[0] == 0) {
    if ((uStack_50 & 0xff) == 0xff) {
      aiStack_70[0] = *(int *)(iVar13 + 0x38);
    }
    else {
      aiStack_70[0] = *(int *)(iVar13 + 0x34);
    }
  }
  bVar3 = *(byte *)(iVar13 + 0x41);
  uStack_84 = (uint)CONCAT12(bVar3,(undefined2)uStack_84);
  uStack_30 = uStack_30 | (bVar3 & 0xf) << 0xc | (uint)(bVar3 >> 4);
  uStack_a0 = uVar4;
  uStack_9f = uVar5;
  uVar6 = icmpv6_route_lookup_constprop_0(param_1,iVar9,aiStack_70);
  if (uVar6 < 0xfffff001) {
    if ((uStack_50 & 0xff) == 0xff) {
      uVar2 = *(ushort *)(iVar13 + 0x32);
    }
    else {
      uVar2 = *(ushort *)(iVar13 + 0x30);
    }
    iVar7 = (int)((uint)uVar2 << 0x10) >> 0x17;
    if (iVar7 < 0) {
      iVar7 = ip6_dst_hoplimit(uVar6);
    }
    uStack_84 = CONCAT22(uStack_84._2_2_,(short)iVar7);
    iStack_8c = (*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) -
                *(int *)(param_1 + 0xa8);
    uVar14 = *(int *)(param_1 + 0x54) - iStack_8c;
    uStack_80 = CONCAT31(uStack_80._1_3_,(char)((*(byte *)(iVar13 + 0x3f) & 7) >> 2));
    if (0x4cf < uVar14) {
      uVar14 = 0x4d0;
    }
    uStack_7c = 0;
    puStack_bc = &uStack_84;
    piStack_b8 = aiStack_70;
    iVar13 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c4);
    puStack_ac = &uStack_98;
    uStack_b0 = 0x40;
    uStack_c0 = 8;
    uStack_b4 = uVar6;
    iStack_90 = param_1;
    uStack_88 = uVar4;
    iVar7 = ip6_append_data(iVar9,0xc06afced,&iStack_90,uVar14 + 8);
    bVar18 = iVar7 < 0;
    if (iVar7 == 0) {
      icmpv6_push_pending_frames(iVar9,aiStack_70,&uStack_a0,uVar14 + 8);
    }
    else {
      cVar17 = '\0';
      if (iVar13 != 0) {
        piVar12 = (int *)(*(int *)(iVar13 + 0x164) + 0x10);
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          cVar17 = hasExclusiveAccess(piVar12);
          if ((bool)cVar17) {
            *piVar12 = *piVar12 + 1;
          }
          bVar18 = false;
        } while (!(bool)cVar17);
      }
      disableIRQinterrupts();
      _DAT_00000010 = _DAT_00000010 + 1;
      ip6_flush_pending_frames(iVar9,(uint)(byte)(bVar18 << 4 | cVar17 << 3 | 4U | in_Q) << 0x1b);
    }
    dst_release(uVar6);
  }
LAB_c06b0184:
  __local_bh_enable_ip(0xc06b0184,0x200);
  return;
}
