// 功能：功能未能确认。
// 名称：X509_set_proxy_flag
// 地址：0x16edb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_set_proxy_flag(int param_1)

{
  *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x400;
  return;
}
