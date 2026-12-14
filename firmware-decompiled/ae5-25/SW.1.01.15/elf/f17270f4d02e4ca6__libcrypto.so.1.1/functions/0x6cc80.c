// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、ERR_put_error、ASN1_BIT_STRING_set_bit，使用字符串 "crypto/asn1/asn1_gen.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006cc80
// 地址：0x6cc80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cc80(char *param_1,int param_2,ASN1_BIT_STRING *param_3)

{
  ulong n;
  int iVar1;
  char *local_14;

  if ((param_1 != (char *)0x0) &&
     (((n = strtoul(param_1,&local_14,10), local_14 == (char *)0x0 || (*local_14 == '\0')) ||
      (local_14 == param_1 + param_2)))) {
    if ((int)n < 0) {
      ERR_put_error(0xd,0xb4,0xbb,"crypto/asn1/asn1_gen.c",0x2f3);
    }
    else {
      iVar1 = ASN1_BIT_STRING_set_bit(param_3,n,1);
      if (iVar1 != 0) {
        return 1;
      }
      ERR_put_error(0xd,0xb4,0x41,"crypto/asn1/asn1_gen.c",0x2f7);
    }
  }
  return 0;
}
