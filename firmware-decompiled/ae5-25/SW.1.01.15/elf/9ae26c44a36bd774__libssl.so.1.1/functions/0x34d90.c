// 功能：实现 SSL_CTX_set_alpn_select_cb：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x16c、0x170。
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
