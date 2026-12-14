// 功能：BPF 辅助函数 bpf_skb_vlan_push：检查/更新 skb 校验和，规范 VLAN 协议为 0x8100/0x88a8，调用 skb_vlan_push 压入 VLAN 标签并再次调整校验和。
// 名称：bpf_skb_vlan_push
// 地址：0xc0637a94
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong bpf_skb_vlan_push(int param_1,undefined4 param_2,short param_3,undefined4 param_4,
                          undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;

  if (param_3 != 0x81 && param_3 != -0x5778) {
    param_3 = 0x81;
  }
  if (((int)((uint)*(ushort *)(param_1 + 0x6a) << 0x13) < 0) &&
     ((*(byte *)(param_1 + 0x65) & 3) == 2)) {
    uVar5 = *(uint *)(param_1 + 0x6c);
    uVar2 = csum_partial(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x9a),
                         *(undefined2 *)(param_1 + 0x5c),0,(uint)*(ushort *)(param_1 + 0x9a),param_4
                        );
    *(uint *)(param_1 + 0x6c) = uVar5 + uVar2 + (uint)CARRY4(uVar5,uVar2);
  }
  iVar1 = skb_vlan_push(param_1,param_3,param_5);
  if ((int)((uint)*(ushort *)(param_1 + 0x6a) << 0x13) < 0) {
    bVar3 = *(byte *)(param_1 + 0x65) & 3;
    if (bVar3 == 2) {
      uVar5 = *(uint *)(param_1 + 0x6c);
      uVar2 = csum_partial((uint)*(ushort *)(param_1 + 0x9a) + *(int *)(param_1 + 0xa4),
                           *(undefined2 *)(param_1 + 0x5c),0,2,param_4);
      iVar4 = *(int *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0x6c) = uVar5 + ~uVar2 + (uint)CARRY4(uVar5,~uVar2);
    }
    else {
      iVar4 = *(int *)(param_1 + 0xa8);
      if ((bVar3 == 3) &&
         ((int)((*(int *)(param_1 + 0xa4) - iVar4) + (uint)*(ushort *)(param_1 + 0x6c)) < 0)) {
        *(byte *)(param_1 + 0x65) = *(byte *)(param_1 + 0x65) & 0xfc;
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0xa8);
  }
  *(int *)(param_1 + 0x34) = iVar4 + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  return (longlong)iVar1;
}
