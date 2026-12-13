// 功能：读取并返回 param_1 偏移 0x104 处的字段。
// 名称：SSL_CTX_get0_ctlog_store
// 地址：0x37114
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_CTX_get0_ctlog_store(int param_1)

{
  return *(undefined4 *)(param_1 + 0x104);
}
