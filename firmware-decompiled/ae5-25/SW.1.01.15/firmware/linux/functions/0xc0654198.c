// 功能：IPv4 转发处理：检查 TTL 并在耗尽时发 ICMP 超时，处理源路由与 router alert，必要时更新重定向并做 PMTU 处理，最后交给 ip_forward_finish。
// 名称：ip_forward
// 地址：0xc0654198
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065421a) */
/* WARNING: Removing unreachable block (ram,0xc0654220) */
/* WARNING: Removing unreachable block (ram,0xc065423e) */

undefined4 ip_forward(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int aiStack_48 [13];

  if (((*(byte *)(param_1 + 100) & 7) != 0) || (*(int *)(param_1 + 0x10) != 0)) goto LAB_c065422a;
  if ((*(int *)(param_1 + 0x58) != 0) &&
     ((*(short *)(*(int *)(param_1 + 0xa0) + 2) != 0 &&
      (*(short *)(*(int *)(param_1 + 0xa0) + 6) == 0)))) {
    __skb_warn_lro_forwarding();
    goto LAB_c065422a;
  }
  if ((*(int *)(param_1 + 0x50) != 0) &&
     ((uVar1 = *(ushort *)((*(uint *)(param_1 + 0x48) & 0xfffffffe) + 0x30), (uVar1 & 4) == 0 &&
      (iVar4 = __xfrm_policy_check(uVar1 & 4,2,param_1), iVar4 == 0)))) goto LAB_c065422a;
  if ((*(char *)(param_1 + 0x29) != '\0') && (iVar4 = ip_call_ra_chain(param_1), iVar4 != 0)) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x65) & 3) == 2) {
    *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
  }
  if (*(byte *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 8) < 2) {
    *(int *)(((uint)aiStack_48 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_48 & 0xffffe000) + 4) + 0x200;
    bVar7 = 0xfffffffe < uRam00000038;
    uRam00000038 = uRam00000038 + 1;
    iRam0000003c = iRam0000003c + (uint)bVar7;
    __local_bh_enable_ip(0xc06543e0,0x200);
    aiStack_48[0] = param_1 + 0x1c;
    __icmp_send(param_1,0xb,0);
    goto LAB_c065422a;
  }
  uVar6 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if (((int)((uint)*(byte *)(param_1 + 0x28) << 0x1f) < 0) && (*(char *)(uVar6 + 0x5f) != '\0')) {
    aiStack_48[0] = param_1 + 0x1c;
    __icmp_send(param_1,3,5,0);
    goto LAB_c065422a;
  }
  *(ushort *)(param_1 + 0x2c) = *(ushort *)(param_1 + 0x2c) | 1;
  if (((int)((uint)*(byte *)(uVar6 + 0x68) << 0x1f) < 0) ||
     (*(int *)(*(uint *)(uVar6 + 0x14) & 0xfffffffc) << 0x1d < 0)) {
    uVar2 = (**(code **)(*(int *)(uVar6 + 0x10) + 0x14))(uVar6);
  }
  else {
    uVar2 = *(uint *)(*(int *)(uVar6 + 0xc) + 0x150);
    if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
  }
  iVar4 = *(int *)(param_1 + 0xa4);
  if ((uVar2 < *(uint *)(param_1 + 0x54)) &&
     ((int)((uint)*(ushort *)((uint)*(ushort *)(param_1 + 0x98) + iVar4 + 6) << 0x19) < 0)) {
    if (uVar2 < *(ushort *)(param_1 + 0x2e)) {
LAB_c06542b0:
      *(int *)(((uint)aiStack_48 & 0xffffe000) + 4) =
           *(int *)(((uint)aiStack_48 & 0xffffe000) + 4) + 0x200;
      bVar7 = 0xfffffffe < uRam000000a8;
      uRam000000a8 = uRam000000a8 + 1;
      iRam000000ac = iRam000000ac + (uint)bVar7;
      __local_bh_enable_ip(0xc06542b0,0x200);
      aiStack_48[0] = param_1 + 0x1c;
      __icmp_send(param_1,3,4,
                  uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18);
      goto LAB_c065422a;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 100) << 0x1c)) {
      if ((*(short *)(*(int *)(param_1 + 0xa0) + 2) == 0) ||
         (iVar4 = skb_gso_validate_mtu(param_1,uVar2), iVar4 == 0)) goto LAB_c06542b0;
      iVar4 = *(int *)(param_1 + 0xa4);
    }
  }
  uVar6 = ((uint)*(ushort *)(*(int *)(uVar6 + 0xc) + 0x156) +
           (uint)*(ushort *)(*(int *)(uVar6 + 0xc) + 0x15a) & 0xfffffff0) +
          *(ushort *)(uVar6 + 0x38) + 0x10;
  if (((int)((uint)*(byte *)(param_1 + 0x62) << 0x1f) < 0) &&
     ((*(uint *)(*(int *)(param_1 + 0xa0) + 0x20) & 0xffff) != 1)) {
    uVar2 = *(int *)(param_1 + 0xa8) - iVar4;
    if (uVar2 < uVar6) {
      uVar6 = (uVar6 - uVar2) + 0x3f & 0xffffffc0;
    }
    else {
      uVar6 = 0;
    }
  }
  else {
    uVar2 = *(int *)(param_1 + 0xa8) - iVar4;
    if ((uVar6 <= uVar2) || (iVar5 = uVar6 - uVar2, iVar5 == 0)) goto LAB_c065438c;
    uVar6 = iVar5 + 0x3fU & 0xffffffc0;
  }
  iVar4 = pskb_expand_head(param_1,uVar6,0,0x2080020);
  if (iVar4 != 0) {
LAB_c065422a:
    kfree_skb(param_1);
    return 1;
  }
  iVar4 = *(int *)(param_1 + 0xa4);
LAB_c065438c:
  iVar4 = (uint)*(ushort *)(param_1 + 0x98) + iVar4;
  uVar6 = *(ushort *)(iVar4 + 10) + 1;
  if (0xfffe < uVar6) {
    uVar6 = *(ushort *)(iVar4 + 10) + 2;
  }
  *(short *)(iVar4 + 10) = (short)uVar6;
  *(char *)(iVar4 + 8) = *(char *)(iVar4 + 8) + -1;
  if ((((int)((uint)*(ushort *)(param_1 + 0x2c) << 0x1a) < 0) && (*(char *)(param_1 + 0x25) == '\0')
      ) && (*(int *)(param_1 + 0x50) == 0)) {
    ip_rt_send_redirect(param_1);
  }
  *(uint *)(param_1 + 0x70) = (uint)(byte)(&DAT_c06f97e4)[(*(byte *)(iVar4 + 1) & 0x1f) >> 1];
  uVar3 = ip_forward_finish(&DAT_c082e2c8,0,param_1);
  return uVar3;
}
