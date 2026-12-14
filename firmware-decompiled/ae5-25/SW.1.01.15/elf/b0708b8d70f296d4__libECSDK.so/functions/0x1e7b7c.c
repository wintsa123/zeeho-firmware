// 功能：实现 X509_verify：检查条件或比较数据并返回判断结果；调用 X509_ALGOR_cmp、ASN1_item_verify，根据条件分支处理，返回处理结果。
// 名称：X509_verify
// 地址：0x1e7b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_verify(X509 *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = X509_ALGOR_cmp(a->sig_alg,a->cert_info->signature);
  if (iVar1 == 0) {
    iVar1 = ASN1_item_verify((ASN1_ITEM *)X509_CINF_it,a->sig_alg,a->signature,a->cert_info,r);
    return iVar1;
  }
  return 0;
}
