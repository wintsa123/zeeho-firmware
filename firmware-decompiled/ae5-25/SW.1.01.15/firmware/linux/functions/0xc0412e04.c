// 功能：功能未能确认；可见对 coprocessor_moveto、DataSynchronizationBarrier 的调用。
// 名称：flush_cache_page
// 地址：0xc0412e04
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_cache_page(int param_1)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  if ((*(int *)(param_1 + 0x28) << 0x1d < 0) && (DAT_c0800818 << 0x1c < 0)) {
    coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
    DataSynchronizationBarrier(10);
  }
  return;
}
