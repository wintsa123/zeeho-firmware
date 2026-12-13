// 功能：读取并返回 param_1 偏移 0x2c 处的字段。
// 名称：X509_VERIFY_PARAM_get0_peername
// 地址：0x160618
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_get0_peername(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}
