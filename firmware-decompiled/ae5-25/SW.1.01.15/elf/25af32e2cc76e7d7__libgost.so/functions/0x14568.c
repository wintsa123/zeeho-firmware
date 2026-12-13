// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_init 的调用。
// 名称：EVP_PKEY_meth_set_init
// 地址：0x14568
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_init(EVP_PKEY_METHOD *pmeth,init *init)

{
  EVP_PKEY_meth_set_init(pmeth,init);
  return;
}
