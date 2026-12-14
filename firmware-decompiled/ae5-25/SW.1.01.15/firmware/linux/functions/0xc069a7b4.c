// 功能：决定 IPv6 自动流标签：若套接字设置自动标签则生成/取标签，否则返回 0。
// 名称：ip6_autoflowlabel
// 地址：0xc069a7b4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6_autoflowlabel(undefined4 param_1,int param_2)

{
  uint uVar1;

  if ((int)((uint)*(byte *)(param_2 + 0x3f) << 0x1b) < 0) {
    return (*(byte *)(param_2 + 0x3f) & 0xf) >> 3;
  }
  uVar1 = ip6_autoflowlabel_part_0();
  return uVar1;
}
