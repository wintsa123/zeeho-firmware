// 功能：清理套接字拥塞控制：调用当前 ca 的 release 回调，module_put 释放模块引用并清除标志。
// 名称：tcp_cleanup_congestion_control
// 地址：0xc066e7d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_cleanup_congestion_control(int param_1)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x14);
  if (pcVar1 == (code *)0x0) {
    module_put(*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0x54));
    return;
  }
  (*pcVar1)();
  module_put(*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0x54));
  return;
}
