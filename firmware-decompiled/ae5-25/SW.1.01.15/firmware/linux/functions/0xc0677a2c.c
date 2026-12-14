// 功能：返回 IPv4 接口 link 属性的 AF 数据大小：设备存在 in_dev 时返回 0x80，否则返回 0。
// 名称：inet_get_link_af_size
// 地址：0xc0677a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_get_link_af_size(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x1bc) != 0) {
    uVar1 = 0x80;
  }
  return uVar1;
}
