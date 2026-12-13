// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：direct_thread_is_canceled
// 地址：0x1ea1c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined1 direct_thread_is_canceled(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}
