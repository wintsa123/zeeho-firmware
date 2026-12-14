// 功能：实现 SSL_set_client_CA_list：设置、写入或发送数据；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：SSL_set_client_CA_list
// 地址：0x2e88c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_client_CA_list(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x4e0),X509_NAME_free,0x770,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 0x4e0) = param_2;
  return;
}
