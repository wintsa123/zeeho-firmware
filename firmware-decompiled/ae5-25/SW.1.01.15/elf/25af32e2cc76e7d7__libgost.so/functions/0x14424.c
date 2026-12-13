// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_verify 的调用。
// 名称：EVP_PKEY_meth_set_verify
// 地址：0x14424
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_verify(EVP_PKEY_METHOD *pmeth,verify_init *verify_init,verify *verify)

{
  EVP_PKEY_meth_set_verify(pmeth,verify_init,verify);
  return;
}
