// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：OSSL_STORE_SEARCH_get0_string
// 地址：0x150764
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_SEARCH_get0_string(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}
