// 功能：实现 X509_STORE_CTX_set0_verified_chain：设置、写入或发送数据；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：X509_STORE_CTX_set0_verified_chain
// 地址：0x15ffa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_set0_verified_chain
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1 + 0x50),X509_free + 1,0x66c,&__DT_PLTGOT,param_4);
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}
