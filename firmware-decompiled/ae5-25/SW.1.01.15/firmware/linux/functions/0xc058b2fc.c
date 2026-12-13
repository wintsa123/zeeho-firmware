// 功能：功能未能确认；可见对 init_timer_key、__init_waitqueue_head 的调用。
// 名称：pm_runtime_init
// 地址：0xc058b2fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) & 0xf0 | 1;
  *(undefined4 *)(param_1 + 0xa0) = 2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(ushort *)(param_1 + 0x98) = *(ushort *)(param_1 + 0x98) & 0xfe4f | 0x80;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x80) = 0xc058b1ad;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffe0;
  *(int *)(param_1 + 0x78) = param_1 + 0x78;
  *(int *)(param_1 + 0x7c) = param_1 + 0x78;
  init_timer_key(param_1 + 0x58,0,0);
  *(int *)(param_1 + 0x68) = param_1;
  *(undefined4 *)(param_1 + 100) = 0xc058b175;
  __init_waitqueue_head(param_1 + 0x84,"&dev->power.wait_queue",&DAT_c0849814);
  return;
}
