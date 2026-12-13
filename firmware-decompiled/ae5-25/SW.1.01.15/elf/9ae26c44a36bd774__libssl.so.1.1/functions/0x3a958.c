// 功能：将 param_2 写入 param_1 偏移 0x88 处的字段。
// 名称：SSL_CTX_set_stateless_cookie_verify_cb
// 地址：0x3a958
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_stateless_cookie_verify_cb(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x88) = param_2;
  return;
}
