// 功能：通过过程链接表转发对 CMS_SignerInfo_get0_algs 的调用。
// 名称：CMS_SignerInfo_get0_algs
// 地址：0x14aa8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CMS_SignerInfo_get0_algs
               (CMS_SignerInfo *si,EVP_PKEY **pk,X509 **signer,X509_ALGOR **pdig,X509_ALGOR **psig)

{
  CMS_SignerInfo_get0_algs(si,pk,signer,pdig,psig);
  return;
}
