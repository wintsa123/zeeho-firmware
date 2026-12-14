// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、RC4_set_key、MD5_Init、memcpy，返回处理结果。
// 名称：FUN_0010a174
// 地址：0x10a174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a174(EVP_CIPHER_CTX *param_1,uchar *param_2)

{
  RC4_KEY *key;
  int len;
  MD5_CTX *c;

  key = (RC4_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = EVP_CIPHER_CTX_key_length(param_1);
  c = (MD5_CTX *)(key->data + 0x3f);
  RC4_set_key(key,len,param_2);
  MD5_Init(c);
  memcpy(key->data + 0x56,c,0x5c);
  memcpy(key->data + 0x6d,c,0x5c);
  key->data[0x84] = 0xffffffff;
  return 1;
}
