// 功能：读取并返回 param_1 偏移 0x38 处的字段。
// 名称：X509_STORE_CTX_get_check_policy
// 地址：0x15fff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_STORE_CTX_get_check_policy(int param_1)

{
  return *(undefined4 *)(param_1 + 0x38);
}
