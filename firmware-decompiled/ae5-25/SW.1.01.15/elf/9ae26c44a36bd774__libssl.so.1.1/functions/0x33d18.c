// 功能：返回表达式 *(int *)(param_1 + 0xf2c) != 0 的值。
// 名称：SSL_waiting_for_async
// 地址：0x33d18
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_waiting_for_async(int param_1)

{
  return *(int *)(param_1 + 0xf2c) != 0;
}
