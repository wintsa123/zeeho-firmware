// 功能：返回表达式 *(int *)(param_1 + 300) != 0 的值。
// 名称：SSL_SESSION_has_ticket
// 地址：0x3a5a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool SSL_SESSION_has_ticket(int param_1)

{
  return *(int *)(param_1 + 300) != 0;
}
