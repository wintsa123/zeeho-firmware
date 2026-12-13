// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_decrypt
// 地址：0x1d57c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_decrypt(EVP_PKEY_METHOD *pmeth,decrypt_init *decrypt_init,decrypt *decrypt)

{
  *(decrypt_init **)(pmeth + 0x54) = decrypt_init;
  *(decrypt **)(pmeth + 0x58) = decrypt;
  return;
}
