// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_derive 的调用。
// 名称：EVP_PKEY_meth_set_derive
// 地址：0x14514
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_derive(EVP_PKEY_METHOD *pmeth,derive_init *derive_init,derive *derive)

{
  EVP_PKEY_meth_set_derive(pmeth,derive_init,derive);
  return;
}
