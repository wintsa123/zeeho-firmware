// 功能：读取并返回 param_1 偏移 0x18 处的字段。
// 名称：aws_channel_slot_upstream_message_overhead
// 地址：0x454370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_channel_slot_upstream_message_overhead(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}
