// 功能：从 skb 的 IPv6 头提取地址与端口和设备信息，查找匹配的 UDPv6 socket。
// 名称：udp6_lib_lookup_skb
// 地址：0xc06adcdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp6_lib_lookup_skb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  __udp6_lib_lookup(&DAT_c082e2c8,iVar1 + 8,param_2,iVar1 + 0x18,param_3,
                    *(undefined4 *)(param_1 + 0x18),&DAT_c0802d68,0);
  return;
}
