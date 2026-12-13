// 功能：功能未能确认；可见对 inet_frag_kill、__local_bh_enable_ip 的调用。
// 名称：ip_expire
// 地址：0xc0653ea0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_expire(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int aiStack_20 [3];

  iVar3 = *(int *)(param_1 + 0x74);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x70) << 0x1d)) {
    inet_frag_kill();
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(iVar3 + -0x90);
    uVar2 = *(uint *)(iVar4 + 0x98);
    *(uint *)(iVar4 + 0x98) = uVar2 + 1;
    *(uint *)(iVar4 + 0x9c) = *(int *)(iVar4 + 0x9c) + (uint)(0xfffffffe < uVar2);
    __local_bh_enable_ip(0xc0653eba,0x200);
    *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)aiStack_20 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(iVar3 + -0x90);
    uVar2 = *(uint *)(iVar4 + 0x80);
    *(uint *)(iVar4 + 0x80) = uVar2 + 1;
    *(uint *)(iVar4 + 0x84) = *(int *)(iVar4 + 0x84) + (uint)(0xfffffffe < uVar2);
    __local_bh_enable_ip(0xc0653eba,0x200);
    if (((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) &&
       (iVar4 = inet_frag_pull_head(param_1), iVar4 != 0)) {
      iVar3 = dev_get_by_index_rcu(iVar3 + -0x168,*(undefined4 *)(param_1 + 0x84));
      *(int *)(iVar4 + 0x14) = iVar3;
      if (iVar3 != 0) {
        iVar1 = *(int *)(iVar4 + 0xa4) + (uint)*(ushort *)(iVar4 + 0x98);
        aiStack_20[0] = iVar3;
        iVar3 = ip_route_input_noref
                          (iVar4,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc),
                           *(undefined1 *)(iVar1 + 1));
        if ((iVar3 == 0) &&
           (((*(uint *)(param_1 + 0xc) != 0x30005 &&
             (0xffff < (*(uint *)(param_1 + 0xc) & 0xfffdffff) - 2)) ||
            (*(short *)((*(uint *)(iVar4 + 0x48) & 0xfffffffe) + 0x5c) == 2)))) {
          aiStack_20[0] = iVar4 + 0x1c;
          __icmp_send(iVar4,0xb,1,0);
        }
      }
      kfree_skb(iVar4);
      ipq_put(param_1);
      return;
    }
  }
  ipq_put(param_1);
  return;
}
