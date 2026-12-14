// 功能：为已定位的 IPv4/IPv6 上层设置部分校验和：TCP 拉取 20~60 字节传输头并设置 16 字节校验和字段，UDP 拉取 8 字节并设置 6 字节校验和字段，返回数据起始偏移或 -EPROTO(-71)。
// 名称：skb_checksum_setup_ip
// 地址：0xc061e190
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_checksum_setup_ip(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 6) {
    iVar1 = skb_maybe_pull_tail(param_1,param_3 + 0x14,param_3 + 0x3c,param_4,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = skb_partial_csum_set(param_1,param_3 & 0xffff,0x10);
    if (iVar1 != 0) {
      return *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 0x10;
    }
  }
  else if (param_2 == 0x11) {
    iVar1 = skb_maybe_pull_tail(param_1,param_3 + 8,param_3 + 8,param_4,param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = skb_partial_csum_set(param_1,param_3 & 0xffff,6);
    if (iVar1 != 0) {
      return *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96) + 6;
    }
  }
  return -0x47;
}
