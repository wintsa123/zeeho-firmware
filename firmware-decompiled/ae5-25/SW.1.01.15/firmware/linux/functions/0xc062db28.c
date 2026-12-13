// 功能：功能未能确认；可见对 __hw_addr_flush 的调用。
// 名称：dev_addr_flush
// 地址：0xc062db28
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_addr_flush(int param_1)

{
  __hw_addr_flush(param_1 + 0x1a0);
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  return;
}
