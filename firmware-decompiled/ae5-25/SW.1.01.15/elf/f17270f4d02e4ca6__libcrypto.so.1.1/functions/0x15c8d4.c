// 功能：读取并返回 param_1 偏移 0x24 处的字段。
// 名称：X509_get0_notAfter
// 地址：0x15c8d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_get0_notAfter(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}
