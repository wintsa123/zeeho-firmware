// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_keygen 的调用。
// 名称：EVP_PKEY_meth_set_keygen
// 地址：0x14694
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_keygen(EVP_PKEY_METHOD *pmeth,keygen_init *keygen_init,keygen *keygen)

{
  EVP_PKEY_meth_set_keygen(pmeth,keygen_init,keygen);
  return;
}
