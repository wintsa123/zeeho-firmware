// 功能：返回表达式 *(undefined4 *)(*(int *)(**(int **)(param_1 + 8) + 8) + 0x1c) 的值。
// 名称：ff_rtp_get_local_rtp_port
// 地址：0x8bbb0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 ff_rtp_get_local_rtp_port(int param_1)

{
  return *(undefined4 *)(*(int *)(**(int **)(param_1 + 8) + 8) + 0x1c);
}
