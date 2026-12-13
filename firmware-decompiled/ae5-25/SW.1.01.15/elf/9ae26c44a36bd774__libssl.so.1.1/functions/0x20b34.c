// 功能：通过过程链接表转发对 EVP_PKEY_get0 的调用。
// 名称：EVP_PKEY_get0
// 地址：0x20b34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * EVP_PKEY_get0(EVP_PKEY *pkey)

{
  void *pvVar1;

  pvVar1 = EVP_PKEY_get0(pkey);
  return pvVar1;
}
