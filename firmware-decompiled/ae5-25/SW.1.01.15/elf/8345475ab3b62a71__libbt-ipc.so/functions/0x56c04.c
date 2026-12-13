// 功能：返回表达式 (uint)(int)*(char *)(DAT_00159b68 + 0xf) >> 0x1f 的值。
// 名称：hci_extended_sco_link_supported
// 地址：0x56c04
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint hci_extended_sco_link_supported(void)

{
  return (uint)(int)*(char *)(DAT_00159b68 + 0xf) >> 0x1f;
}
