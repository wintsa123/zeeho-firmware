// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free，读写参数对象字段。
// 名称：FUN_0014f06c
// 地址：0x14f06c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0014f06c(undefined4 *param_1)

{
  OPENSSL_sk_pop_free(*param_1,OSSL_STORE_INFO_free + 1);
  *param_1 = 0;
  return;
}
