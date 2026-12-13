// 功能：将 param_2 写入 param_1 偏移 0x28 处的字段。
// 名称：X509_VERIFY_PARAM_set_hostflags
// 地址：0x160610
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_hostflags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}
