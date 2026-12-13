// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length 的调用。
// 名称：FUN_00106ed4
// 地址：0x106ed4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00106ed4(EVP_CIPHER_CTX *param_1,uchar *param_2)

{
  BF_KEY *key;
  int len;

  key = (BF_KEY *)EVP_CIPHER_CTX_get_cipher_data();
  len = EVP_CIPHER_CTX_key_length(param_1);
  BF_set_key(key,len,param_2);
  return 1;
}
