// 功能：将调用转交给 dfb_layer_context_unlock。
// 名称：dfb_windowstack_unlock
// 地址：0x5ead0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_unlock(int param_1)

{
  dfb_layer_context_unlock(*(undefined4 *)(param_1 + 0x10));
  return;
}
