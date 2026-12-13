// 功能：功能未能确认；可见对 CRYPTO_lock、engine_table_doall 的调用。
// 名称：ENGINE_pkey_asn1_find_str
// 地址：0x1ce1c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_ASN1_METHOD * ENGINE_pkey_asn1_find_str(ENGINE **pe,char *str,int len)

{
  ENGINE *local_20;
  EVP_PKEY_ASN1_METHOD *local_1c;
  char *local_18;
  int iStack_14;

  local_20 = (ENGINE *)0x0;
  local_1c = (EVP_PKEY_ASN1_METHOD *)0x0;
  local_18 = str;
  iStack_14 = len;
  CRYPTO_lock(9,0x1e,"tb_asnmth.c",0xec);
  engine_table_doall(DAT_003727bc,0x1cdf85,&local_20);
  if (local_20 != (ENGINE *)0x0) {
    *(int *)(local_20 + 0x58) = *(int *)(local_20 + 0x58) + 1;
  }
  *pe = local_20;
  CRYPTO_lock(10,0x1e,"tb_asnmth.c",0xf4);
  return local_1c;
}
