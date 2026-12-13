// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x16c 处的操作。
// 名称：SSL_CTX_set_alpn_select_cb
// 地址：0x34d90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_alpn_select_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  *(undefined4 *)(param_1 + 0x170) = param_3;
  return;
}
