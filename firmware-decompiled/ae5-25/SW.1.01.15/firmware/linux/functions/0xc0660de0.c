// 功能：功能未能确认；可见对 tcp_enter_cwr_part_0 的调用。
// 名称：tcp_enter_cwr
// 地址：0xc0660de0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_enter_cwr(int param_1)

{
  *(undefined4 *)(param_1 + 0x538) = 0;
  if ((*(byte *)(param_1 + 0x2d4) & 0x3f) < 2) {
    tcp_enter_cwr_part_0();
    return;
  }
  return;
}
