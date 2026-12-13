// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// 名称：cms_EncryptedContent_init
// 地址：0x21aba4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 cms_EncryptedContent_init(undefined4 *param_1,int param_2,void *param_3,size_t param_4)

{
  void *__dest;
  ASN1_OBJECT *pAVar1;

  param_1[3] = param_2;
  if (param_3 != (void *)0x0) {
    __dest = CRYPTO_malloc(param_4,"cms_enc.c",0xdf);
    param_1[4] = __dest;
    if (__dest == (void *)0x0) {
      return 0;
    }
    memcpy(__dest,param_3,param_4);
  }
  param_1[5] = param_4;
  if (param_2 != 0) {
    pAVar1 = OBJ_nid2obj(0x15);
    *param_1 = pAVar1;
  }
  return 1;
}
