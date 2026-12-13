// 功能：功能未能确认；可见对 __tcp_send_ack_part_0 的调用。
// 名称：tcp_send_ack
// 地址：0xc066a344
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_ack(int param_1)

{
  if (*(char *)(param_1 + 0x12) == '\a') {
    return;
  }
  __tcp_send_ack_part_0(param_1,*(undefined4 *)(param_1 + 0x378));
  return;
}
