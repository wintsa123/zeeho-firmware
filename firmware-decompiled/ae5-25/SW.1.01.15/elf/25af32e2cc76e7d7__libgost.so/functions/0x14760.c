// 功能：通过过程链接表转发对 PKCS7_SIGNER_INFO_get0_algs 的调用。
// 名称：PKCS7_SIGNER_INFO_get0_algs
// 地址：0x14760
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PKCS7_SIGNER_INFO_get0_algs
               (PKCS7_SIGNER_INFO *si,EVP_PKEY **pk,X509_ALGOR **pdig,X509_ALGOR **psig)

{
  PKCS7_SIGNER_INFO_get0_algs(si,pk,pdig,psig);
  return;
}
