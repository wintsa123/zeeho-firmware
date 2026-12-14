// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free，读写参数对象字段，返回处理结果。
// 名称：FUN_0003b778
// 地址：0x3b778
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b778(int param_1)

{
  OPENSSL_sk_pop_free(*(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x224),X509_NAME_free);
  *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x224) = 0;
  return 1;
}
