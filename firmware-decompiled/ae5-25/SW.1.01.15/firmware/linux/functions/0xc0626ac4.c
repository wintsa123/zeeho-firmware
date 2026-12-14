// 功能：跨设备转发 skb 的预处理：若 skb 含非线性共享数据先 skb_copy_ubufs 转换，调用 is_skb_forwardable 校验长度，失败递增 rx_dropped 并 kfree_skb 返回 1；成功清除 skb 关联信息与 dst，eth_type_trans 设置协议类型，并按 CHECKSUM_PARTIAL/UNNECESSARY 调整校验和与状态。
// 名称：__dev_forward_skb
// 地址：0xc0626ac4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_forward_skb(int param_1,int param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int *piVar6;
  uint uVar7;

  if ((((int)((uint)*(byte *)(*(int *)(param_2 + 0xa0) + 1) << 0x1c) < 0) &&
      (iVar3 = skb_copy_ubufs(param_2,0x2080020), iVar3 != 0)) ||
     (iVar3 = is_skb_forwardable(param_1,param_2), iVar3 == 0)) {
    piVar6 = (int *)(param_1 + 0x124);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    kfree_skb(param_2);
    return 1;
  }
  skb_scrub_packet(param_2,1);
  *(undefined4 *)(param_2 + 0x70) = 0;
  uVar2 = eth_type_trans(param_2,param_1);
  bVar5 = *(byte *)(param_2 + 0x65) & 3;
  *(undefined2 *)(param_2 + 0x94) = uVar2;
  if (bVar5 == 2) {
    uVar7 = *(uint *)(param_2 + 0x6c);
    uVar4 = csum_partial(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x9a),0xe,0);
    *(uint *)(param_2 + 0x6c) = uVar7 + ~uVar4 + (uint)CARRY4(uVar7,~uVar4);
    return 0;
  }
  if (bVar5 != 3) {
    return 0;
  }
  if ((int)((*(int *)(param_2 + 0xa4) - *(int *)(param_2 + 0xa8)) +
           (uint)*(ushort *)(param_2 + 0x6c)) < 0) {
    *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xfc;
  }
  return 0;
}
