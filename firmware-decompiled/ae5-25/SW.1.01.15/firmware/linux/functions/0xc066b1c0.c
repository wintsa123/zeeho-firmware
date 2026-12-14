// 功能：设置 TCP 保活：非 TCP 套接字直接返回；关闭 SO_KEEPALIVE 时删除保活定时器，开启且允许用户设定定时器时按 keepalive_time 重设保活定时器。
// 名称：tcp_set_keepalive
// 地址：0xc066b1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_set_keepalive(int param_1,int param_2)

{
  int iVar1;

  if (-1 < (0x480 >> *(sbyte *)(param_1 + 0x12)) << 0x1f) {
    if (param_2 == 0) {
      inet_csk_delete_keepalive_timer();
      return;
    }
    if (-1 < *(int *)(param_1 + 0x50) << 0x1c) {
      iVar1 = *(int *)(param_1 + 0x554);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      inet_csk_reset_keepalive_timer(param_1,iVar1);
      return;
    }
  }
  return;
}
