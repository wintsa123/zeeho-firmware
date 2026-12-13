// 功能：功能未能确认；可见对 ASN1_INTEGER_get、BIO_printf 的调用。
// 名称：TS_TST_INFO_print_bio
// 地址：0x152688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_TST_INFO_print_bio(BIO *param_1,undefined4 *param_2)

{
  long param2;
  stack_st_CONF_VALUE *val;
  char *param2_00;
  int *piVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  param2 = ASN1_INTEGER_get((ASN1_INTEGER *)*param_2);
  BIO_printf(param_1,"Version: %d\n",param2);
  BIO_printf(param_1,"Policy OID: ");
  TS_OBJ_print_bio(param_1,param_2[1]);
  TS_MSG_IMPRINT_print_bio(param_1,param_2[2]);
  BIO_printf(param_1,"Serial number: ");
  if (param_2[3] == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,"\n",1);
  BIO_printf(param_1,"Time stamp: ");
  ASN1_GENERALIZEDTIME_print(param_1,(ASN1_GENERALIZEDTIME *)param_2[4]);
  BIO_write(param_1,"\n",1);
  BIO_printf(param_1,"Accuracy: ");
  piVar1 = (int *)param_2[5];
  if (piVar1 == (int *)0x0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    if (*piVar1 == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    BIO_printf(param_1," seconds, ");
    if (piVar1[1] == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    BIO_printf(param_1," millis, ");
    if (piVar1[2] == 0) {
      BIO_printf(param_1,"unspecified");
    }
    else {
      TS_ASN1_INTEGER_print_bio(param_1);
    }
    BIO_printf(param_1," micros");
  }
  BIO_write(param_1,"\n",1);
  if (param_2[6] == 0) {
    param2_00 = "no";
  }
  else {
    param2_00 = "yes";
  }
  BIO_printf(param_1,"Ordering: %s\n",param2_00);
  BIO_printf(param_1,"Nonce: ");
  if (param_2[7] == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,"\n",1);
  BIO_printf(param_1,"TSA: ");
  if ((GENERAL_NAME *)param_2[8] == (GENERAL_NAME *)0x0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    val = i2v_GENERAL_NAME((X509V3_EXT_METHOD *)0x0,(GENERAL_NAME *)param_2[8],
                           (stack_st_CONF_VALUE *)0x0);
    if (val != (stack_st_CONF_VALUE *)0x0) {
      X509V3_EXT_val_prn(param_1,val,0,0);
    }
    OPENSSL_sk_pop_free(val,X509V3_conf_free + 1);
  }
  BIO_write(param_1,"\n",1);
  TS_ext_print_bio(param_1,param_2[9]);
  return 1;
}
