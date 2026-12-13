// 功能：通过过程链接表转发对 EVP_PKEY_meth_set_signctx 的调用。
// 名称：EVP_PKEY_meth_set_signctx
// 地址：0x14754
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EVP_PKEY_meth_set_signctx(EVP_PKEY_METHOD *pmeth,signctx_init *signctx_init,signctx *signctx)

{
  EVP_PKEY_meth_set_signctx(pmeth,signctx_init,signctx);
  return;
}
