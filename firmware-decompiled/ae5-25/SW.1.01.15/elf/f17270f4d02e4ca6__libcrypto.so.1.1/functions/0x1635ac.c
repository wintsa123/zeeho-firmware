// 功能：实现 X509_PUBKEY_get0_param：查询、读取或获取所需数据；根据条件分支处理。
// 名称：X509_PUBKEY_get0_param
// 地址：0x1635ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_PUBKEY_get0_param
              (ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,X509_PUBKEY *pub)

{
  int iVar1;

  if (ppkalg != (ASN1_OBJECT **)0x0) {
    *ppkalg = pub->algor->algorithm;
  }
  if (pk != (uchar **)0x0) {
    iVar1 = pub->public_key->length;
    *pk = pub->public_key->data;
    *ppklen = iVar1;
  }
  if (pa != (X509_ALGOR **)0x0) {
    *pa = pub->algor;
  }
  return 1;
}
