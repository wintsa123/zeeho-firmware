// 功能：读取并返回 param_1 偏移 0xac 处的字段。
// 名称：dfb_window_id
// 地址：0x5e568
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_id(int param_1)

{
  return *(undefined4 *)(param_1 + 0xac);
}
