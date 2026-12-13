// 功能：读取并返回 param_1 偏移 0x130 处的字段。
// 名称：SSL_SESSION_get_ticket_lifetime_hint
// 地址：0x3a5b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_get_ticket_lifetime_hint(int param_1)

{
  return *(undefined4 *)(param_1 + 0x130);
}
