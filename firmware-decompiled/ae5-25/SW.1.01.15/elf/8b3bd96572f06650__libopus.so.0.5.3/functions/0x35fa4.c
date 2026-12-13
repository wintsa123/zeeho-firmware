// 功能：将 0 写入 param_1 偏移 4 处的字段。
// 名称：opus_repacketizer_init
// 地址：0x35fa4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_repacketizer_init(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
