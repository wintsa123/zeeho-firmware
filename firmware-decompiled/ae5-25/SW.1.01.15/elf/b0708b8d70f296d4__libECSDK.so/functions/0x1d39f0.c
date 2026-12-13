// 功能：功能未能确认；可见对 EVP_PKEY_asn1_find、ENGINE_finish 的调用。
// 名称：EVP_PKEY_type
// 地址：0x1d39f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PKEY_type(int type)

{
  EVP_PKEY_ASN1_METHOD *pEVar1;
  int iVar2;
  ENGINE *local_c;

  pEVar1 = EVP_PKEY_asn1_find(&local_c,type);
  iVar2 = 0;
  if (pEVar1 != (EVP_PKEY_ASN1_METHOD *)0x0) {
    iVar2 = *(int *)pEVar1;
  }
  if (local_c != (ENGINE *)0x0) {
    ENGINE_finish(local_c);
  }
  return iVar2;
}
