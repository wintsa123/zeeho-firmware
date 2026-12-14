// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、SEED_set_key，返回处理结果。
// 名称：FUN_0010a270
// 地址：0x10a270
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a270(undefined4 param_1,uchar *param_2)

{
  SEED_KEY_SCHEDULE *ks;

  ks = (SEED_KEY_SCHEDULE *)EVP_CIPHER_CTX_get_cipher_data();
  SEED_set_key(param_2,ks);
  return 1;
}
