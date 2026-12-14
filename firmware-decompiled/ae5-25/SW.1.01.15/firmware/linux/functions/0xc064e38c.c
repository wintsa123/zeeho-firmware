// 功能：tcp match 的 checkentry：检查参数 invflags 的保留位（高 4 位）是否为 0，非 0 返回 -EINVAL，合法返回 0。
// 名称：tcp_mt_check
// 地址：0xc064e38c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_mt_check(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0xb);
  uVar2 = bVar1 & 0xfffffff0;
  if ((bVar1 & 0xf0) != 0) {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
