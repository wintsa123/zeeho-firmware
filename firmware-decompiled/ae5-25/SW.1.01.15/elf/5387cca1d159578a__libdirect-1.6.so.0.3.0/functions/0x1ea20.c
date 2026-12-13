// 功能：读取并返回 param_1 偏移 0x1e 处的字段。
// 名称：direct_thread_is_joined
// 地址：0x1ea20
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined1 direct_thread_is_joined(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1e);
}
