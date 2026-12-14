// 功能：IPv4 组播输出：若发送回环则克隆报文经 dev_loopback_xmit 本地回送，否则按组播路由与设备进入 ip_finish_output。
// 名称：ip_mc_output
// 地址：0xc0656a94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_output(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_50 [52];

  uVar3 = *(uint *)(param_3 + 0x48) & 0xfffffffe;
  uVar4 = *(undefined4 *)(uVar3 + 0xc);
  *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
  iVar5 = *(int *)(param_1 + 0xd8);
  uVar2 = *(uint *)(iVar5 + 0x28);
  *(uint *)(iVar5 + 0x28) = uVar2 + 1;
  uVar1 = *(uint *)(iVar5 + 0x30);
  *(uint *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x2c) + (uint)(0xfffffffe < uVar2);
  uVar2 = *(uint *)(param_3 + 0x54);
  *(uint *)(iVar5 + 0x30) = uVar1 + uVar2;
  *(uint *)(iVar5 + 0x34) = *(int *)(iVar5 + 0x34) + (uint)CARRY4(uVar1,uVar2);
  __local_bh_enable_ip(ip_mc_output,0x200);
  *(undefined4 *)(param_3 + 0x14) = uVar4;
  *(undefined2 *)(param_3 + 0x94) = 8;
  iVar5 = *(int *)(uVar3 + 0x58);
  if (iVar5 << 2 < 0) {
    iVar5 = sk_mc_loop(param_2);
    if ((iVar5 != 0) && (iVar5 = skb_clone(param_3,0x2080020), iVar5 != 0)) {
      dev_loopback_xmit(param_1,param_2,iVar5);
    }
    if (*(char *)(*(int *)(param_3 + 0xa4) + (uint)*(ushort *)(param_3 + 0x98) + 8) == '\0') {
      kfree_skb(param_3);
      return 0;
    }
    iVar5 = *(int *)(uVar3 + 0x58);
  }
  if ((iVar5 << 3 < 0) && (iVar5 = skb_clone(param_3,0x2080020), iVar5 != 0)) {
    dev_loopback_xmit(param_1,param_2,iVar5);
  }
  uVar4 = ip_finish_output(param_1,param_2,param_3);
  return uVar4;
}
