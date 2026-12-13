// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：SSL_CTX_set_client_CA_list
// 地址：0x2e880
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_client_CA_list
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0xa4),X509_NAME_free,0x770,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  return;
}
