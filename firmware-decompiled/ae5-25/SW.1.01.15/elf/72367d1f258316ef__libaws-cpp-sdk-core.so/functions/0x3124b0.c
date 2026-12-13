// 功能：通过过程链接表转发对 OCSP_basic_verify 的调用。
// 名称：OCSP_basic_verify
// 地址：0x3124b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_basic_verify(OCSP_BASICRESP *bs,stack_st_X509 *certs,X509_STORE *st,ulong flags)

{
  int iVar1;

  iVar1 = OCSP_basic_verify(bs,certs,st,flags);
  return iVar1;
}
