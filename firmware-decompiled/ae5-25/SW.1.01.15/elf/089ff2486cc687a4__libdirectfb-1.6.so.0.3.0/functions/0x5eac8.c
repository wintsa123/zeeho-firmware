// 功能：将调用转交给 dfb_layer_context_lock。
// 名称：dfb_windowstack_lock
// 地址：0x5eac8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_lock(int param_1)

{
  dfb_layer_context_lock(*(undefined4 *)(param_1 + 0x10));
  return;
}
