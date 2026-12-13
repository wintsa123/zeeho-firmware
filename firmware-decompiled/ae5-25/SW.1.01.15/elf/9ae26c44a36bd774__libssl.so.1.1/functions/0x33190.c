// 功能：将调用转交给 X509_VERIFY_PARAM_set1_host。
// 名称：SSL_set1_host
// 地址：0x33190
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set1_host(int param_1,undefined4 param_2)

{
  X509_VERIFY_PARAM_set1_host(*(undefined4 *)(param_1 + 0x90),param_2,0);
  return;
}
