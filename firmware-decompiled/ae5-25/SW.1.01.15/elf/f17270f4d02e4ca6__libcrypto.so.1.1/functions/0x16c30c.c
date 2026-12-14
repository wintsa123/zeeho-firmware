// 功能：实现 i2s_ASN1_IA5STRING：处理相关业务逻辑；调用 CRYPTO_malloc、ERR_put_error、memcpy，使用字符串 "crypto/x509v3/v3_ia5.c"，根据条件分支处理，读写参数对象字段。
// 名称：i2s_ASN1_IA5STRING
// 地址：0x16c30c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * i2s_ASN1_IA5STRING(undefined4 param_1,size_t *param_2)

{
  void *__dest;

  if (param_2 == (size_t *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = (void *)0x0;
    if (*param_2 != 0) {
      __dest = CRYPTO_malloc(*param_2 + 1,"crypto/x509v3/v3_ia5.c",0x22);
      if (__dest == (void *)0x0) {
        ERR_put_error(0x22,0x95,0x41,"crypto/x509v3/v3_ia5.c",0x23);
      }
      else {
        memcpy(__dest,(void *)param_2[2],*param_2);
        *(undefined1 *)((int)__dest + *param_2) = 0;
      }
    }
  }
  return __dest;
}
