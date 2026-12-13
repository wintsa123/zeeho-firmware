// 功能：功能未能确认；可见对 direct_futex_wake 的调用。
// 名称：direct_fifo_wakeup
// 地址：0x176a0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_fifo_wakeup(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  direct_futex_wake();
  return;
}
