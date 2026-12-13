// 功能：功能未能确认；可见对 CRYPTO_add_lock、ENGINE_finish 的调用。
// 名称：EVP_PKEY_free
// 地址：0x1d3a1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EVP_PKEY_free(EVP_PKEY *pkey)

{
  int iVar1;
  code *pcVar2;

  if ((pkey == (EVP_PKEY *)0x0) ||
     (iVar1 = CRYPTO_add_lock(&pkey->references,-1,10,"p_lib.c",0x187), 0 < iVar1)) {
    return;
  }
  if ((pkey->ameth != (EVP_PKEY_ASN1_METHOD *)0x0) &&
     (pcVar2 = *(code **)(pkey->ameth + 0x54), pcVar2 != (code *)0x0)) {
    (*pcVar2)(pkey);
    (pkey->pkey).ptr = (char *)0x0;
  }
  if (pkey->engine != (ENGINE *)0x0) {
    ENGINE_finish(pkey->engine);
    pkey->engine = (ENGINE *)0x0;
  }
  if (&pkey->attributes->stack != (_STACK *)0x0) {
    sk_pop_free(&pkey->attributes->stack,X509_ATTRIBUTE_free);
  }
  CRYPTO_free(pkey);
  return;
}
