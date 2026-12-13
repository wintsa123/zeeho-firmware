// 功能：读取并返回 param_1 偏移 0xcc 处的字段。
// 名称：dfb_layer_context_active
// 地址：0x51350
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined1 dfb_layer_context_active(int param_1)

{
  return *(undefined1 *)(param_1 + 0xcc);
}
