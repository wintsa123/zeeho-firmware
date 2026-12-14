// 功能：实现 X509_pubkey_digest：处理相关业务逻辑；调用 X509_get0_pubkey_bitstr、EVP_Digest，根据条件分支处理，返回处理结果。
// 名称：X509_pubkey_digest
// 地址：0x161b80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_pubkey_digest(X509 *data,EVP_MD *type,uchar *md,uint *len)

{
  ASN1_BIT_STRING *pAVar1;
  int iVar2;

  pAVar1 = X509_get0_pubkey_bitstr(data);
  iVar2 = 0;
  if (pAVar1 != (ASN1_BIT_STRING *)0x0) {
    iVar2 = EVP_Digest(pAVar1->data,pAVar1->length,md,len,type,(ENGINE *)0x0);
  }
  return iVar2;
}
