// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy、OBJ_nid2obj，使用字符串 "crypto/cms/cms_enc.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009b994
// 地址：0x9b994
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b994(undefined4 *param_1,int param_2,void *param_3,size_t param_4)

{
  void *__dest;
  ASN1_OBJECT *pAVar1;

  param_1[3] = param_2;
  if (param_3 != (void *)0x0) {
    __dest = CRYPTO_malloc(param_4,"crypto/cms/cms_enc.c",0xab);
    param_1[4] = __dest;
    if (__dest == (void *)0x0) {
      ERR_put_error(0x2e,0xb3,0x41,"crypto/cms/cms_enc.c",0xac);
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
