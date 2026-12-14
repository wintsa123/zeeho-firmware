// 功能：IPv6分片重组超时处理：inet_frag_kill标记删除，按入接口取设备并用icmpv6_send回ICMPv6超时，随后释放分片队列与skb。
// 名称：ip6_frag_expire
// 地址：0xc06b46f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_frag_expire(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_18;

  iVar6 = *(int *)(param_1 + 0x74);
  uStack_18 = param_4;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x70) << 0x1d)) {
    inet_frag_kill();
    iVar2 = dev_get_by_index_rcu(iVar6 + -0x330,*(undefined4 *)(param_1 + 0x80));
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x1c4);
      if (iVar3 != 0) {
        uVar5 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
        iVar3 = *(int *)(iVar3 + 0x160);
        uVar5 = *(uint *)(iVar3 + 0x98);
        *(uint *)(iVar3 + 0x98) = uVar5 + 1;
        *(uint *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + (uint)(0xfffffffe < uVar5);
        __local_bh_enable_ip(0xc06b473e,0x200);
      }
      uVar5 = (uint)&uStack_18 & 0xffffe000;
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
      iVar3 = *(int *)(iVar6 + -0x234);
      uVar5 = *(uint *)(iVar3 + 0x98);
      *(uint *)(iVar3 + 0x98) = uVar5 + 1;
      *(uint *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b4770,0x200);
      iVar3 = *(int *)(iVar2 + 0x1c4);
      if (iVar3 != 0) {
        uVar5 = (uint)&uStack_18 & 0xffffe000;
        *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
        iVar3 = *(int *)(iVar3 + 0x160);
        uVar5 = *(uint *)(iVar3 + 0x80);
        *(uint *)(iVar3 + 0x80) = uVar5 + 1;
        *(uint *)(iVar3 + 0x84) = *(int *)(iVar3 + 0x84) + (uint)(0xfffffffe < uVar5);
        __local_bh_enable_ip(0xc06b47ac,0x200);
      }
      uVar5 = (uint)&uStack_18 & 0xffffe000;
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 0x200;
      iVar6 = *(int *)(iVar6 + -0x234);
      uVar5 = *(uint *)(iVar6 + 0x80);
      *(uint *)(iVar6 + 0x80) = uVar5 + 1;
      *(uint *)(iVar6 + 0x84) = *(int *)(iVar6 + 0x84) + (uint)(0xfffffffe < uVar5);
      __local_bh_enable_ip(0xc06b47d8,0x200);
      if (((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) &&
         (iVar6 = inet_frag_pull_head(param_1), iVar6 != 0)) {
        *(int *)(iVar6 + 0x14) = iVar2;
        icmpv6_send(iVar6,3,1,0);
        kfree_skb(iVar6);
      }
    }
  }
  piVar4 = (int *)(param_1 + 0x48);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    iVar6 = *piVar4;
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = iVar6 + -1;
  if (iVar6 + -1 == 0) {
    inet_frag_destroy(param_1,0,0,uStack_18);
    return;
  }
  return;
}
