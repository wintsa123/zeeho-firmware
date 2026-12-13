// 功能：功能未能确认；可见对 BIO_free_all 的调用。
// 名称：SSL_set0_rbio
// 地址：0x33874
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set0_rbio(int param_1,undefined4 param_2)

{
  BIO_free_all(*(BIO **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
