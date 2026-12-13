// 功能：通过过程链接表转发对 OCSP_cert_to_id 的调用。
// 名称：OCSP_cert_to_id
// 地址：0x2f0544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_CERTID * OCSP_cert_to_id(EVP_MD *dgst,X509 *subject,X509 *issuer)

{
  OCSP_CERTID *pOVar1;

  pOVar1 = OCSP_cert_to_id(dgst,subject,issuer);
  return pOVar1;
}
