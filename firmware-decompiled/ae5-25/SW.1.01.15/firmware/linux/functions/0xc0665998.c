// 功能：功能未能确认；可见对 tcp_set_state、tcp_init_metrics 的调用。
// 名称：tcp_finish_connect
// 地址：0xc0665998
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_finish_connect(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  tcp_set_state(param_1,1);
  *(undefined4 *)(param_1 + 0x2e8) = 0xffff8ad0;
  if (param_2 != 0) {
    (**(code **)(*(int *)(param_1 + 0x2cc) + 0xc))(param_1,param_2);
  }
  (**(code **)(*(int *)(param_1 + 0x2cc) + 8))(param_1);
  tcp_init_metrics(param_1);
  tcp_init_congestion_control(param_1);
  *(undefined4 *)(param_1 + 0x3a4) = 0xffff8ad0;
  tcp_init_buffer_space(param_1);
  if (*(int *)(param_1 + 0x50) << 0x1c < 0) {
    iVar1 = *(int *)(param_1 + 0x554);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    inet_csk_reset_keepalive_timer(param_1,iVar1);
  }
  if ((*(byte *)(param_1 + 0x465) & 0xf) == 0) {
    uVar2 = *(uint *)(param_1 + 0x3dc);
    uVar2 = uVar2 << 0x18 | ((uVar2 & 0xff00) >> 8) << 0x10 |
            ((uVar2 & 0xff0000 | 0x100000) >> 0x10) << 8 |
            (uVar2 | (uint)*(ushort *)(param_1 + 0x360) << 0x1a) >> 0x18;
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x364) = uVar2;
  return;
}
