// 功能：功能未能确认；可见对 kthread_stop、cancel_delayed_work 的调用。
// 名称：cfcp_transmission_exit
// 地址：0x1242c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_transmission_exit(int param_1)

{
  cfcp_init_state = 0;
  if (cfcp_task != 0) {
    kthread_stop();
  }
  cancel_delayed_work(param_1 + 0x1d04);
  cfcp_frame_queue_exit(param_1 + 0x1454);
  cfcp_protocol_exit(param_1 + 0x1d44);
  return;
}
