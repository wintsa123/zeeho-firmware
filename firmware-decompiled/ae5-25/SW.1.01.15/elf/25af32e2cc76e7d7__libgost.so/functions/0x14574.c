// 功能：通过过程链接表转发对 EVP_PKEY_meth_new 的调用。
// 名称：EVP_PKEY_meth_new
// 地址：0x14574
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY_METHOD * EVP_PKEY_meth_new(int id,int flags)

{
  EVP_PKEY_METHOD *pEVar1;

  pEVar1 = EVP_PKEY_meth_new(id,flags);
  return pEVar1;
}
