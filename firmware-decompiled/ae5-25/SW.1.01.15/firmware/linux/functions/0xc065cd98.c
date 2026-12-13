// 功能：功能未能确认；可见对 inet_csk_reqsk_queue_drop、__local_bh_enable_ip 的调用。
// 名称：tcp_abort
// 地址：0xc065cd98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_abort(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];

  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
    if (*(char *)(param_1 + 0x12) == '\f') {
      uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
      *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
      inet_csk_reqsk_queue_drop(*(undefined4 *)(param_1 + 0x50),param_1);
      __local_bh_enable_ip(0xc065cdae,0x200);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffa1;
    }
    return uVar2;
  }
  lock_sock_nested(param_1,0);
  if (*(char *)(param_1 + 0x12) == '\n') {
    tcp_set_state(param_1,7);
    inet_csk_listen_stop(param_1);
  }
  uVar1 = (uint)(auStack_90 + 0x80) & 0xffffe000;
  *(int *)(uVar1 + 4) = *(int *)(uVar1 + 4) + 0x200;
  if (-1 < *(int *)(param_1 + 0x50) << 0x1f) {
    *(undefined4 *)(param_1 + 300) = param_2;
    (**(code **)(param_1 + 0x1b0))(param_1);
    if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0x13aU) != 0) {
      tcp_send_active_reset(param_1,0x2080020);
    }
    tcp_done(param_1);
  }
  __local_bh_enable_ip(0xc065ce1a,0x200);
  release_sock(param_1);
  return 0;
}
