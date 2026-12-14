// 功能：IPIP 隧道 GRO 完成包装：设置封装 offload 标志位，调用 inet_gro_complete 完成内层 IPv4 聚合。
// 名称：ipip_gro_complete
// 地址：0xc067a248
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipip_gro_complete(int param_1)

{
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) | 1;
  *(ushort *)(*(int *)(param_1 + 0xa0) + 6) = *(ushort *)(*(int *)(param_1 + 0xa0) + 6) | 0x200;
  inet_gro_complete();
  return;
}
