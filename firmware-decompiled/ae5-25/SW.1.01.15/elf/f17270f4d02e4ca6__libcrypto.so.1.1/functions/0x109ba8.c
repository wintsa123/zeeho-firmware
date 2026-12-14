// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、EVP_CIPHER_CTX_key_length、RC2_set_key，返回处理结果。
// 名称：FUN_00109ba8
// 地址：0x109ba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00109ba8(EVP_CIPHER_CTX *param_1,uchar *param_2)

{
  int iVar1;
  int len;
  int *piVar2;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  len = EVP_CIPHER_CTX_key_length(param_1);
  piVar2 = (int *)EVP_CIPHER_CTX_get_cipher_data(param_1);
  RC2_set_key((RC2_KEY *)(iVar1 + 4),len,param_2,*piVar2);
  return 1;
}
