// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_encrypt 的调用。
// 名称：EVP_PKEY_meth_set_encrypt
// 地址：0x14370
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_encrypt
               (EVP_PKEY_METHOD *pmeth,encrypt_init *encrypt_init,encryptfn *encryptfn)

{
  EVP_PKEY_meth_set_encrypt(pmeth,encrypt_init,encryptfn);
  return;
}
