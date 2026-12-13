// 功能：将调用转交给 rtw_unregister_tx_alive。
// 名称：dma_event_callback
// 地址：0x4435c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dma_event_callback(int param_1)

{
  rtw_unregister_tx_alive(*(undefined4 *)(param_1 + -0xab4));
  return;
}
