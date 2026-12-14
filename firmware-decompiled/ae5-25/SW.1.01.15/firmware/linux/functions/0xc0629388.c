// 功能：在关 BH 保护下刷新设备接收模式：进入 BH 禁止区后调用 __dev_set_rx_mode 并恢复。
// 名称：dev_set_rx_mode
// 地址：0xc0629388
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_set_rx_mode(void)

{
  undefined4 in_r3;
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = in_r3;
  __dev_set_rx_mode();
  __local_bh_enable_ip(dev_set_rx_mode,0x200);
  return;
}
