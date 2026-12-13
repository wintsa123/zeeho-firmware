// 功能：功能未能确认；可见对 __skb_warn_lro_forwarding、__xfrm_policy_check 的调用。
// 名称：ip6_forward
// 地址：0xc069a7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc069aabe) */
/* WARNING: Removing unreachable block (ram,0xc069aac6) */
/* WARNING: Removing unreachable block (ram,0xc069add2) */
/* WARNING: Removing unreachable block (ram,0xc069add8) */
/* WARNING: Removing unreachable block (ram,0xc069ae06) */
/* WARNING: Removing unreachable block (ram,0xc069aad4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip6_forward(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined4 auStack_60 [2];
  int iStack_58;
  int iStack_54;
  char cStack_4d;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;

  iVar14 = *(int *)(param_1 + 0xa4);
  uVar12 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uVar1 = *(ushort *)(param_1 + 0x98);
  if (iRam00000000 == 0) goto LAB_c069ae62;
  if (((*(byte *)(param_1 + 100) & 7) != 0) || (*(int *)(param_1 + 0x10) != 0)) goto LAB_c069ab9c;
  if ((*(int *)(param_1 + 0x58) != 0) &&
     ((*(short *)(*(int *)(param_1 + 0xa0) + 2) != 0 &&
      (*(short *)(*(int *)(param_1 + 0xa0) + 6) == 0)))) {
    __skb_warn_lro_forwarding();
    goto LAB_c069ab9c;
  }
  if (((*(int *)(param_1 + 0x50) != 0) && ((*(ushort *)(uVar12 + 0x30) & 4) == 0)) &&
     (iVar6 = __xfrm_policy_check(*(ushort *)(uVar12 + 0x30) & 4,2,param_1,10), iVar6 == 0)) {
    iVar14 = *(int *)(uVar12 + 200);
    if (iVar14 != 0) {
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      iVar14 = *(int *)(iVar14 + 0x160);
      uVar12 = *(uint *)(iVar14 + 0x68);
      *(uint *)(iVar14 + 0x68) = uVar12 + 1;
      *(uint *)(iVar14 + 0x6c) = *(int *)(iVar14 + 0x6c) + (uint)(0xfffffffe < uVar12);
      __local_bh_enable_ip(0xc069ab40,0x200);
    }
    *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
    uVar4 = 0xc069ab6e;
LAB_c069ab8a:
    bVar16 = 0xfffffffe < uRam00000068;
    uRam00000068 = uRam00000068 + 1;
    iRam0000006c = iRam0000006c + (uint)bVar16;
    __local_bh_enable_ip(uVar4,0x200);
    goto LAB_c069ab9c;
  }
  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x28) << 0x1c) < 0) &&
     (uVar2 = *(ushort *)(param_1 + 0x1c), _DAT_c084ec14 != (int *)0x0)) {
    iVar6 = 0x2080020;
    piVar7 = _DAT_c084ec14;
    iVar13 = 0;
    do {
      iVar8 = piVar7[1];
      iVar10 = iVar13;
      if (((iVar8 != 0) && (((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) == piVar7[2])) &&
         ((*(int *)(iVar8 + 0x14) == 0 ||
          (*(int *)(iVar8 + 0x14) == *(int *)(*(int *)(param_1 + 0x14) + 0xc0))))) {
        iVar10 = iVar8;
        if (iVar13 != 0) {
          iStack_58 = iVar6;
          iStack_54 = iVar8;
          iVar8 = skb_clone(param_1,iVar6);
          iVar6 = iStack_58;
          iVar10 = iStack_54;
          if (iVar8 != 0) {
            iStack_58 = iStack_54;
            iStack_54 = iVar6;
            rawv6_rcv(iVar13,iVar8);
            iVar6 = iStack_54;
            iVar10 = iStack_58;
          }
        }
      }
      piVar7 = (int *)*piVar7;
      iVar13 = iVar10;
    } while (piVar7 != (int *)0x0);
    if (iVar10 != 0) {
      rawv6_rcv(iVar10,param_1);
      return 0;
    }
  }
  iVar14 = (uint)uVar1 + iVar14;
  if (*(byte *)(iVar14 + 7) < 2) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(uVar12 + 0xc);
    icmpv6_send(param_1,3,0);
    iVar14 = *(int *)(uVar12 + 200);
    if (iVar14 != 0) {
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      iVar14 = *(int *)(iVar14 + 0x160);
      uVar12 = *(uint *)(iVar14 + 0x38);
      *(uint *)(iVar14 + 0x38) = uVar12 + 1;
      *(uint *)(iVar14 + 0x3c) = *(int *)(iVar14 + 0x3c) + (uint)(0xfffffffe < uVar12);
      __local_bh_enable_ip(0xc069af3c,0x200);
    }
    *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000038;
    uRam00000038 = uRam00000038 + 1;
    iRam0000003c = iRam0000003c + (uint)bVar16;
    __local_bh_enable_ip(0xc069af6a,0x200);
    kfree_skb(param_1);
    return 0xffffff92;
  }
  if (iRam00000060 != 0) {
    auStack_60[0] = 0;
    iVar6 = pneigh_lookup(&DAT_c0832b40,&DAT_c082e2c8,iVar14 + 0x18,*(undefined4 *)(param_1 + 0x14))
    ;
    if (iVar6 != 0) {
      iVar13 = 0x28;
      iVar10 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
      cStack_4d = *(char *)(iVar10 + 6);
      iVar6 = ipv6_ext_hdr();
      if ((iVar6 == 0) ||
         (iVar13 = ipv6_skip_exthdr(param_1,0x28,&cStack_4d,&uStack_4c), -1 < iVar13)) {
        if (cStack_4d == ':') {
          uVar3 = (uint)*(ushort *)(param_1 + 0x98);
          iVar6 = *(int *)(param_1 + 0xa4);
          uVar15 = *(uint *)(param_1 + 0x54);
          uVar5 = (uVar3 + 1 + iVar13 + iVar6) - *(int *)(param_1 + 0xa8);
          if (uVar15 - *(int *)(param_1 + 0x58) < uVar5) {
            if ((uVar15 < uVar5) ||
               (iVar6 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar15) + uVar5),
               iVar6 == 0)) goto LAB_c069a860;
            iVar6 = *(int *)(param_1 + 0xa4);
            uVar3 = (uint)*(ushort *)(param_1 + 0x98);
          }
          if (*(byte *)(iVar6 + uVar3 + iVar13) - 0x85 < 5) {
            uVar4 = ip6_input(param_1);
            return uVar4;
          }
        }
        iVar6 = __ipv6_addr_type(iVar10 + 0x18);
        if (iVar6 << 0x1a < 0) {
          uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
          if (((uVar3 != 0) && (iVar14 = *(int *)(uVar3 + 0x10), iVar14 != 0)) &&
             (pcVar9 = *(code **)(iVar14 + 0x28), pcVar9 != (code *)0x0)) {
            (*pcVar9)(param_1);
          }
          iVar14 = *(int *)(uVar12 + 200);
          if (iVar14 != 0) {
            *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
            iVar14 = *(int *)(iVar14 + 0x160);
            uVar12 = *(uint *)(iVar14 + 0x68);
            *(uint *)(iVar14 + 0x68) = uVar12 + 1;
            *(uint *)(iVar14 + 0x6c) = *(int *)(iVar14 + 0x6c) + (uint)(0xfffffffe < uVar12);
            __local_bh_enable_ip(0xc069ac64,0x200);
          }
          *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
               *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
          uVar4 = 0xc069ac92;
          goto LAB_c069ab8a;
        }
      }
    }
  }
LAB_c069a860:
  uVar12 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (((*(int *)(param_1 + 0x18) == *(int *)(*(int *)(uVar12 + 0xc) + 0xc0)) &&
      (*(short *)(param_1 + 0x20) == 0)) && (*(int *)(param_1 + 0x50) == 0)) {
    puVar11 = (undefined4 *)(iVar14 + 0x18);
    uStack_4c = *puVar11;
    uStack_48 = *(undefined4 *)(iVar14 + 0x1c);
    uStack_44 = *(undefined4 *)(iVar14 + 0x20);
    uStack_40 = *(undefined4 *)(iVar14 + 0x24);
    if (*(int *)(uVar12 + 0x90) << 0x1e < 0) {
      puVar11 = (undefined4 *)(uVar12 + 0x5c);
    }
    uStack_3c = 10;
    iVar14 = inet_getpeer(0,&uStack_4c,1);
    iVar6 = inet_peer_xrlim_allow(iVar14,100);
    if (iVar6 != 0) {
      ndisc_send_redirect(param_1,puVar11);
    }
    if (iVar14 != 0) {
      inet_putpeer(iVar14);
    }
LAB_c069a8a2:
    piVar7 = (int *)(*(uint *)(uVar12 + 0x14) & 0xfffffffc);
    if ((*piVar7 << 0x1d < 0) && (uVar3 = piVar7[1], uVar3 != 0)) {
      if (uVar3 < 0x500) {
        uVar3 = 0x500;
      }
    }
    else {
      uVar3 = 0x500;
      iVar14 = *(int *)(*(int *)(uVar12 + 0xc) + 0x1c4);
      if ((iVar14 != 0) && (uVar3 = *(uint *)(iVar14 + 0xb0), uVar3 < 0x500)) {
        uVar3 = 0x500;
      }
    }
    if ((uVar3 < *(uint *)(param_1 + 0x54)) &&
       (((*(ushort *)(param_1 + 0x2a) != 0 && (uVar3 < *(ushort *)(param_1 + 0x2a))) ||
        ((-1 < (int)((uint)*(byte *)(param_1 + 100) << 0x1c) &&
         ((*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0 ||
          (iVar14 = skb_gso_validate_mtu(param_1,uVar3), iVar14 == 0)))))))) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(uVar12 + 0xc);
      icmpv6_send(param_1,2,0,uVar3);
      iVar14 = *(int *)(uVar12 + 200);
      if (iVar14 != 0) {
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        iVar14 = *(int *)(iVar14 + 0x160);
        uVar3 = *(uint *)(iVar14 + 0x40);
        *(uint *)(iVar14 + 0x40) = uVar3 + 1;
        *(uint *)(iVar14 + 0x44) = *(int *)(iVar14 + 0x44) + (uint)(0xfffffffe < uVar3);
        __local_bh_enable_ip(0xc069a8fe,0x200);
      }
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      bVar16 = 0xfffffffe < _DAT_00000040;
      _DAT_00000040 = _DAT_00000040 + 1;
      iRam00000044 = iRam00000044 + (uint)bVar16;
      __local_bh_enable_ip(0xc069a92c,0x200);
      iVar14 = *(int *)(uVar12 + 200);
      if (iVar14 != 0) {
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        iVar14 = *(int *)(iVar14 + 0x160);
        uVar12 = *(uint *)(iVar14 + 0xa8);
        *(uint *)(iVar14 + 0xa8) = uVar12 + 1;
        *(uint *)(iVar14 + 0xac) = *(int *)(iVar14 + 0xac) + (uint)(0xfffffffe < uVar12);
        __local_bh_enable_ip(0xc069a968,0x200);
      }
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      bVar16 = 0xfffffffe < uRam000000a8;
      uRam000000a8 = uRam000000a8 + 1;
      iRam000000ac = iRam000000ac + (uint)bVar16;
      __local_bh_enable_ip(0xc069a994,0x200);
      kfree_skb(param_1);
      return 0xffffffa6;
    }
    uVar3 = (uint)*(ushort *)(*(int *)(uVar12 + 0xc) + 0x156);
    if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
       ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
      uVar5 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
      if (uVar5 < uVar3) {
        uVar3 = (uVar3 - uVar5) + 0x3f & 0xffffffc0;
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      iVar14 = *(int *)(param_1 + 0xa4);
      uVar5 = *(int *)(param_1 + 0xa8) - iVar14;
      if ((uVar3 <= uVar5) || (iVar6 = uVar3 - uVar5, iVar6 == 0)) goto LAB_c069a9fc;
      uVar3 = iVar6 + 0x3fU & 0xffffffc0;
    }
    iVar14 = pskb_expand_head(param_1,uVar3,0,0x2080020);
    if (iVar14 == 0) {
      iVar14 = *(int *)(param_1 + 0xa4);
LAB_c069a9fc:
      iVar14 = iVar14 + (uint)*(ushort *)(param_1 + 0x98);
      *(char *)(iVar14 + 7) = *(char *)(iVar14 + 7) + -1;
      uVar12 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
      iVar14 = *(int *)(uVar12 + 200);
      if (iVar14 != 0) {
        *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
        iVar14 = *(int *)(iVar14 + 0x160);
        uVar3 = *(uint *)(iVar14 + 0x20);
        *(uint *)(iVar14 + 0x20) = uVar3 + 1;
        *(uint *)(iVar14 + 0x24) = *(int *)(iVar14 + 0x24) + (uint)(0xfffffffe < uVar3);
        __local_bh_enable_ip(0xc069aa18,0x200);
      }
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      bVar16 = 0xfffffffe < uRam00000020;
      uRam00000020 = uRam00000020 + 1;
      _DAT_00000024 = _DAT_00000024 + (uint)bVar16;
      __local_bh_enable_ip(0xc069aa46,0x200);
      iVar14 = *(int *)(uVar12 + 200);
      if (iVar14 != 0) {
        iVar14 = *(int *)(iVar14 + 0x160);
        uVar12 = *(uint *)(param_1 + 0x54);
        uVar3 = *(uint *)(iVar14 + 0x30);
        *(uint *)(iVar14 + 0x30) = uVar3 + uVar12;
        *(uint *)(iVar14 + 0x34) = *(int *)(iVar14 + 0x34) + (uint)CARRY4(uVar3,uVar12);
      }
      bVar16 = CARRY4(uRam00000030,*(uint *)(param_1 + 0x54));
      uRam00000030 = uRam00000030 + *(uint *)(param_1 + 0x54);
      iRam00000034 = iRam00000034 + (uint)bVar16;
      uVar4 = (**(code **)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x2c))
                        (&DAT_c082e2c8,0,param_1);
      return uVar4;
    }
    iVar14 = *(int *)(uVar12 + 200);
    if (iVar14 != 0) {
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      iVar14 = *(int *)(iVar14 + 0x160);
      uVar12 = *(uint *)(iVar14 + 0x70);
      *(uint *)(iVar14 + 0x70) = uVar12 + 1;
      *(uint *)(iVar14 + 0x74) = *(int *)(iVar14 + 0x74) + (uint)(0xfffffffe < uVar12);
      __local_bh_enable_ip(0xc069afaa,0x200);
    }
    *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < _DAT_00000070;
    _DAT_00000070 = _DAT_00000070 + 1;
    _DAT_00000074 = _DAT_00000074 + (uint)bVar16;
    __local_bh_enable_ip(0xc069afd8,0x200);
  }
  else {
    uVar3 = __ipv6_addr_type(iVar14 + 8);
    if (((uVar3 & 0xffff) != 0) && ((uVar3 & 0x12) == 0)) {
      if (-1 < (int)(uVar3 << 0x1a)) goto LAB_c069a8a2;
      icmpv6_send(param_1,1,2);
    }
LAB_c069ae62:
    iVar14 = *(int *)(uVar12 + 200);
    if (iVar14 != 0) {
      *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
      iVar14 = *(int *)(iVar14 + 0x160);
      uVar12 = *(uint *)(iVar14 + 0x50);
      *(uint *)(iVar14 + 0x50) = uVar12 + 1;
      *(uint *)(iVar14 + 0x54) = *(int *)(iVar14 + 0x54) + (uint)(0xfffffffe < uVar12);
      __local_bh_enable_ip(0xc069ae68,0x200);
    }
    *(int *)(((uint)auStack_60 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_60 & 0xffffe000) + 4) + 0x200;
    bVar16 = 0xfffffffe < uRam00000050;
    uRam00000050 = uRam00000050 + 1;
    iRam00000054 = iRam00000054 + (uint)bVar16;
    __local_bh_enable_ip(0xc069ae96,0x200);
  }
LAB_c069ab9c:
  kfree_skb(param_1);
  return 0xffffffea;
}
