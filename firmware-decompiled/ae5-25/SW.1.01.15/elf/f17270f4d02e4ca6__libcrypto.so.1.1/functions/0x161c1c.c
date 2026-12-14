// 功能：实现 X509_CRL_digest：处理相关业务逻辑；调用 EVP_sha1、ASN1_item_digest，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：X509_CRL_digest
// 地址：0x161c1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_digest(X509_CRL *data,EVP_MD *type,uchar *md,uint *len)

{
  EVP_MD *pEVar1;
  int iVar2;
  ASN1_INTEGER *pAVar3;
  ASN1_INTEGER *pAVar4;

  pEVar1 = EVP_sha1();
  if ((type != pEVar1) || (-1 < (int)data->meth_data << 0x17)) {
    iVar2 = ASN1_item_digest((ASN1_ITEM *)X509_CRL_it,type,data,md,len);
    return iVar2;
  }
  if (len != (uint *)0x0) {
    *len = 0x14;
  }
  iVar2 = data[1].idp_reasons;
  pAVar3 = data[1].crl_number;
  pAVar4 = data[1].base_crl_number;
  *(int *)md = data[1].idp_flags;
  *(int *)(md + 4) = iVar2;
  *(ASN1_INTEGER **)(md + 8) = pAVar3;
  *(ASN1_INTEGER **)(md + 0xc) = pAVar4;
  *(undefined4 *)(md + 0x10) = *(undefined4 *)data[1].sha1_hash;
  return 1;
}
