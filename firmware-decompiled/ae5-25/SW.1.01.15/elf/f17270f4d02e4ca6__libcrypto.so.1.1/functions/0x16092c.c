// 功能：读取并返回 param_1 偏移 0x1c 处的字段。
// 名称：X509_VERIFY_PARAM_get_auth_level
// 地址：0x16092c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_get_auth_level(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}
