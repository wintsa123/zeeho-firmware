// 功能：IPv6 ECN match 的 checkentry：检查参数中非法位（0xce）为 0；若配置了 ECN 标志位则要求协议为 TCP 且 IPv6 头 EC N 位之外无冲突，不合法 printk 返回 -EINVAL。
// 名称：ecn_mt_check6
// 地址：0xc064ec24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ecn_mt_check6(int param_1)

{
  byte bVar1;
  uint uVar2;

  bVar1 = **(byte **)(param_1 + 0x10);
  if (((bVar1 & 0xce) != 0) || (((*(byte **)(param_1 + 0x10))[1] & 0xce) != 0)) {
    return 0xffffffea;
  }
  uVar2 = bVar1 & 0x30;
  if ((bVar1 & 0x30) != 0) {
    if ((*(short *)(*(int *)(param_1 + 8) + 0x80) != 6) ||
       (bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x84), uVar2 = bVar1 & 0x40, (bVar1 & 0x40) != 0))
    {
      printk(&DAT_c0786324);
      return 0xffffffea;
    }
  }
  return uVar2;
}
