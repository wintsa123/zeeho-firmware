// 功能：udp match 的 checkentry：检查参数 invflags 保留位（高 6 位）是否为 0，非 0 返回 -EINVAL。
// 名称：udp_mt_check
// 地址：0xc064e39c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp_mt_check(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 8);
  uVar2 = bVar1 & 0xfffffffc;
  if ((bVar1 & 0xfc) != 0) {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
