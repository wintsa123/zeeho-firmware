// 功能：解析发送skb的GSO/校验和元数据：调用skb_partial_csum_set设置csum_start与csum_offset。
// 名称：packet_snd_vnet_gso
// 地址：0xc06c15a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_snd_vnet_gso(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((int)((uint)*param_2 << 0x1f) < 0) &&
     (iVar1 = skb_partial_csum_set
                        (param_1,*(undefined2 *)(param_2 + 6),*(undefined2 *)(param_2 + 8),
                         (uint)*param_2 << 0x1f,param_4), iVar1 == 0)) {
    return 0xffffffea;
  }
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 2) = *(undefined2 *)(param_2 + 4);
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = (ushort)param_2[1];
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 4;
  *(undefined2 *)(*(int *)(param_1 + 0xa0) + 4) = 0;
  return 0;
}
