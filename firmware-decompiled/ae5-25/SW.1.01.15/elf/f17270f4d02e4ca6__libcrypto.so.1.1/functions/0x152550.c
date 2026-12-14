// 功能：实现 TS_STATUS_INFO_print_bio：输出日志或调试信息；调用 BIO_printf、ASN1_INTEGER_get、OPENSSL_sk_num、BIO_puts、OPENSSL_sk_value，使用字符串 "Status:"，并访问全局量 PTR_s_Granted__001d4ed0，根据条件分支处理。
// 名称：TS_STATUS_INFO_print_bio
// 地址：0x152550
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
TS_STATUS_INFO_print_bio(BIO *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  ASN1_STRING *str;
  int iVar2;
  int iVar3;
  int *piVar4;
  ASN1_BIT_STRING *a;

  BIO_printf(param_1,"Status: ",param_3,param_4,param_4);
  uVar1 = ASN1_INTEGER_get((ASN1_INTEGER *)*param_2);
  if (uVar1 < 6) {
    BIO_printf(param_1,"%s\n",(&PTR_s_Granted__001d4ed0)[uVar1]);
  }
  else {
    BIO_printf(param_1,"out of bounds\n");
  }
  BIO_printf(param_1,"Status description: ");
  for (iVar3 = 0; iVar2 = OPENSSL_sk_num(param_2[1]), iVar3 < iVar2; iVar3 = iVar3 + 1) {
    if (iVar3 != 0) {
      BIO_puts(param_1,"\t");
    }
    str = (ASN1_STRING *)OPENSSL_sk_value(param_2[1],iVar3);
    ASN1_STRING_print_ex(param_1,str,0);
    BIO_puts(param_1,"\n");
  }
  if (iVar3 == 0) {
    BIO_printf(param_1,"unspecified\n");
  }
  BIO_printf(param_1,"Failure info: ");
  a = (ASN1_BIT_STRING *)param_2[2];
  if (a != (ASN1_BIT_STRING *)0x0) {
    iVar2 = 0;
    iVar3 = 0;
    piVar4 = (int *)&UNK_001d4ee8;
    do {
      iVar3 = ASN1_BIT_STRING_get_bit(a,iVar3);
      if (iVar3 != 0) {
        iVar2 = iVar2 + 1;
        if (iVar2 != 1) {
          BIO_printf(param_1,", ");
        }
        BIO_printf(param_1,"%s",(char *)piVar4[1]);
      }
      piVar4 = piVar4 + 2;
      iVar3 = *piVar4;
    } while (-1 < iVar3);
    if (iVar2 != 0) goto LAB_00152626;
  }
  BIO_printf(param_1,"unspecified");
LAB_00152626:
  BIO_printf(param_1,"\n");
  return 1;
}
