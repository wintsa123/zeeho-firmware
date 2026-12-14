// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_printf、OPENSSL_sk_num、OPENSSL_sk_value、GENERAL_NAME_print、BIO_puts，使用字符串 "%*sFull Name: "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0016b45c
// 地址：0x16b45c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0016b45c(undefined4 param_1,int *param_2,BIO *param_3,int param_4)

{
  GENERAL_NAME *gen;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  X509_NAME local_3c;

  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 0) {
      BIO_printf(param_3,"%*sFull Name:\n",param_4,"");
      iVar4 = piVar3[1];
      iVar2 = 0;
      while( true ) {
        iVar1 = OPENSSL_sk_num(iVar4);
        if (iVar1 <= iVar2) break;
        BIO_printf(param_3,"%*s",param_4 + 2,"");
        gen = (GENERAL_NAME *)OPENSSL_sk_value(iVar4,iVar2);
        GENERAL_NAME_print(param_3,gen);
        BIO_puts(param_3,"\n");
        iVar2 = iVar2 + 1;
      }
    }
    else {
      local_3c.entries = (stack_st_X509_NAME_ENTRY *)piVar3[1];
      BIO_printf(param_3,"%*sRelative Name:\n%*s",param_4,"",param_4 + 2,"");
      X509_NAME_print_ex(param_3,&local_3c,0,0x82031f);
      BIO_puts(param_3,"\n");
    }
  }
  if (0 < param_2[1]) {
    BIO_printf(param_3,"%*sOnly User Certificates\n",param_4,"");
  }
  if (0 < param_2[2]) {
    BIO_printf(param_3,"%*sOnly CA Certificates\n",param_4,"");
  }
  if (0 < param_2[4]) {
    BIO_printf(param_3,"%*sIndirect CRL\n",param_4,"");
  }
  if (param_2[3] != 0) {
    FUN_0016b2ec(param_3,"Only Some Reasons",param_2[3],param_4);
  }
  if (0 < param_2[5]) {
    BIO_printf(param_3,"%*sOnly Attribute Certificates\n",param_4,"");
  }
  if ((((*param_2 == 0) && (param_2[1] < 1)) && (param_2[2] < 1)) &&
     (((param_2[4] < 1 && (param_2[3] == 0)) && (param_2[5] < 1)))) {
    BIO_printf(param_3,"%*s<EMPTY>\n",param_4,"");
  }
  return 1;
}
