// 功能：功能未能确认；可见对 arp_send_dst_part_0 的调用。
// 名称：arp_send
// 地址：0xc0676678
// 组件：Linux
// 反编译器：Ghidra 12.2

void arp_send(void)

{
  int in_r3;

  if ((*(uint *)(in_r3 + 0x140) & 0x80) == 0) {
    arp_send_dst_part_0();
  }
  return;
}
