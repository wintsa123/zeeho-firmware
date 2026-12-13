// 功能：功能未能确认；可见对 __ipv6_addr_type、__local_bh_enable_ip 的调用。
// 名称：ip6_pkt_drop
// 地址：0xc06a4364
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6_pkt_drop(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_18;

  uVar5 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uStack_18 = param_4;
  if (param_3 == 9) {
    sVar1 = __ipv6_addr_type(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 0x18);
    if (sVar1 == 0) {
      iVar2 = *(int *)(uVar5 + 200);
      if (iVar2 != 0) {
        uVar5 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
        iVar2 = *(int *)(iVar2 + 0x160);
        uVar5 = *(uint *)(iVar2 + 0x50);
        *(uint *)(iVar2 + 0x50) = uVar5 + 1;
        *(uint *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + (uint)(0xfffffffe < uVar5);
        __local_bh_enable_ip(0xc06a4420,0x200);
      }
      uVar5 = (uint)&uStack_18 & 0xffffe000;
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
      bVar6 = 0xfffffffe < uRam00000050;
      uRam00000050 = uRam00000050 + 1;
      iRam00000054 = iRam00000054 + (uint)bVar6;
      __local_bh_enable_ip(0xc06a444e,0x200);
      goto LAB_c06a43ee;
    }
  }
  else if (param_3 != 0xf) goto LAB_c06a43ee;
  iVar2 = *(int *)(uVar5 + 200);
  if (iVar2 == 0) {
    puVar4 = (uint *)(param_3 << 3);
  }
  else {
    uVar5 = (uint)&uStack_18 & 0xffffe000;
    *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
    puVar4 = (uint *)(param_3 * 8);
    puVar3 = (uint *)(*(int *)(iVar2 + 0x160) + (int)puVar4);
    uVar5 = *puVar3;
    *puVar3 = uVar5 + 1;
    puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar5);
    __local_bh_enable_ip(0xc06a4384,0x200);
  }
  uVar5 = (uint)&uStack_18 & 0xffffe000;
  *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
  uVar5 = *puVar4;
  *puVar4 = uVar5 + 1;
  puVar4[1] = puVar4[1] + (uint)(0xfffffffe < uVar5);
  __local_bh_enable_ip(0xc06a43b6,0x200);
LAB_c06a43ee:
  icmpv6_send(param_1,1,param_2,0);
  kfree_skb(param_1);
  return 0;
}
