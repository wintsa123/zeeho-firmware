// 功能：实现 X509_VERIFY_PARAM_set1_ip：检查条件或比较数据并返回判断结果；调用 strlen、CRYPTO_memdup、CRYPTO_free，使用字符串 "crypto/x509/x509_vpm.c"，并访问全局量 LAB_001606f6，根据条件分支处理。
// 名称：X509_VERIFY_PARAM_set1_ip
// 地址：0x1606a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_set1_ip(int param_1,char *param_2,char *param_3)

{
  if (((uint)param_3 & 0xfffffffb) == 0) {
    if (param_2 == (char *)0x0) goto LAB_001606f6;
    if (param_3 == (char *)0x0) {
      param_3 = (char *)strlen(param_2);
    }
  }
  else {
    if (param_3 != (char *)0x10) {
      return 0;
    }
    if (param_2 == (char *)0x0) {
LAB_001606f6:
      param_3 = param_2;
      goto LAB_001606ce;
    }
  }
  param_2 = (char *)CRYPTO_memdup(param_2,param_3,"crypto/x509/x509_vpm.c",0xf7);
  if (param_2 == (char *)0x0) {
    return 0;
  }
LAB_001606ce:
  CRYPTO_free(*(void **)(param_1 + 0x38));
  *(char **)(param_1 + 0x38) = param_2;
  *(char **)(param_1 + 0x3c) = param_3;
  return 1;
}
