// 功能：初始化 UDP-Lite socket：把 udp_sock 的 pcflag 置为 UDPLITE_BIT，启用 UDP-Lite 校验和覆盖语义。
// 名称：udplite_sk_init
// 地址：0xc06ae688
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udplite_sk_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x270) = 1;
  return 0;
}
