// 功能：功能未能确认。
// 名称：EVP_PKEY_meth_set_encrypt
// 地址：0x111020
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EVP_PKEY_meth_set_encrypt
               (EVP_PKEY_METHOD *pmeth,encrypt_init *encrypt_init,encryptfn *encryptfn)

{
  *(encrypt_init **)(pmeth + 0x4c) = encrypt_init;
  *(encryptfn **)(pmeth + 0x50) = encryptfn;
  return;
}
