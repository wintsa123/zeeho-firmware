// 功能：关闭 TCP 连接的一个方向：将状态切换到 FIN_WAIT 或更新关闭标志，并在需要时发送 FIN。
// 名称：tcp_shutdown
// 地址：0xc065ccec
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_shutdown(int param_1,int param_2)

{
  byte bVar1;

  if (-1 < param_2 << 0x1e) {
    return;
  }
  if ((0x10e >> *(sbyte *)(param_1 + 0x12)) << 0x1f < 0) {
    bVar1 = (&DAT_c06f98cc)[*(byte *)(param_1 + 0x12)];
    tcp_set_state(param_1,bVar1 & 0xf);
    if ((int)((uint)bVar1 << 0x18) < 0) {
      tcp_send_fin(param_1);
      return;
    }
  }
  return;
}
