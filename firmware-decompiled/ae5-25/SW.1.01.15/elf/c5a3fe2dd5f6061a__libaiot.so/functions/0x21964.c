// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：mbedtls_rsa_get_len
// 地址：0x21964
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_rsa_get_len(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
