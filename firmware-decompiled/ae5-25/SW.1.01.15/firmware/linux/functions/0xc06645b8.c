// 功能：重传定时器重启入口：判断重传队列状态后调用 tcp_rearm_rto_part_0。
// 名称：tcp_rearm_rto
// 地址：0xc06645b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rearm_rto(int param_1)

{
  if (*(int *)(param_1 + 0x588) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x438) == 0) {
    *(undefined1 *)(param_1 + 0x2d6) = 0;
    return;
  }
  tcp_rearm_rto_part_0();
  return;
}
