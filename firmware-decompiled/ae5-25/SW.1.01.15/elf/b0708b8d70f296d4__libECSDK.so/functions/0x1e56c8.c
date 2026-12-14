// 功能：实现 X509_CRL_diff：处理相关业务逻辑；调用 ERR_put_error、X509_NAME_cmp、FUN_001e3ff0、ASN1_INTEGER_cmp、X509_CRL_verify，使用字符串 "x509_vfy.c"，并访问全局量 LAB_001e5838，根据条件分支处理。
// 名称：X509_CRL_diff
// 地址：0x1e56c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_CRL * X509_CRL_diff(X509_CRL *param_1,X509_CRL *param_2,EVP_PKEY *param_3,EVP_MD *param_4)

{
  int iVar1;
  X509_CRL *x;
  int iVar2;
  X509_EXTENSION *ex;
  undefined4 *puVar3;
  _STACK *p_Var4;
  int iVar5;
  X509_REVOKED *local_2c [2];

  if ((param_1->base_crl_number != (ASN1_INTEGER *)0x0) ||
     (param_2->base_crl_number != (ASN1_INTEGER *)0x0)) {
    ERR_put_error(0xb,0x69,0x7f,"x509_vfy.c",0x823);
    return (X509_CRL *)0x0;
  }
  if ((param_1->crl_number == (ASN1_INTEGER *)0x0) || (param_2->crl_number == (ASN1_INTEGER *)0x0))
  {
    ERR_put_error(0xb,0x69,0x82,"x509_vfy.c",0x828);
    return (X509_CRL *)0x0;
  }
  iVar1 = X509_NAME_cmp(param_1->crl->issuer,param_2->crl->issuer);
  if (iVar1 != 0) {
    ERR_put_error(0xb,0x69,0x81,"x509_vfy.c",0x82d);
    return (X509_CRL *)0x0;
  }
  iVar1 = FUN_001e3ff0(param_1,param_2,0x5a);
  if (iVar1 == 0) {
    ERR_put_error(0xb,0x69,0x6e,"x509_vfy.c",0x832);
    return (X509_CRL *)0x0;
  }
  iVar1 = FUN_001e3ff0(param_1,param_2,0x302);
  if (iVar1 == 0) {
    ERR_put_error(0xb,0x69,0x80,"x509_vfy.c",0x836);
    return (X509_CRL *)0x0;
  }
  iVar1 = ASN1_INTEGER_cmp(param_2->crl_number,param_1->crl_number);
  if (iVar1 < 1) {
    ERR_put_error(0xb,0x69,0x84,"x509_vfy.c",0x83b);
    return (X509_CRL *)0x0;
  }
  if ((param_3 != (EVP_PKEY *)0x0) &&
     ((iVar1 = X509_CRL_verify(param_1,param_3), iVar1 < 1 ||
      (iVar1 = X509_CRL_verify(param_2,param_3), iVar1 < 1)))) {
    ERR_put_error(0xb,0x69,0x83,"x509_vfy.c",0x841);
    return (X509_CRL *)0x0;
  }
  x = X509_CRL_new();
  if (x == (X509_CRL *)0x0) {
    ERR_put_error(0xb,0x69,0x41,"x509_vfy.c",0x87f);
    return (X509_CRL *)0x0;
  }
  iVar1 = X509_CRL_set_version(x,1);
  if ((((iVar1 != 0) && (iVar1 = X509_CRL_set_issuer_name(x,param_2->crl->issuer), iVar1 != 0)) &&
      (iVar1 = X509_CRL_set_lastUpdate(x,param_2->crl->lastUpdate), iVar1 != 0)) &&
     (iVar1 = X509_CRL_set_nextUpdate(x,param_2->crl->nextUpdate), iVar1 != 0)) {
    iVar2 = X509_CRL_add1_ext_i2d(x,0x8c,param_1->crl_number,1,0);
    iVar1 = 0;
    while (iVar2 != 0) {
      iVar2 = X509_CRL_get_ext_count(param_2);
      if (iVar2 <= iVar1) {
        p_Var4 = &param_2->crl->revoked->stack;
        iVar1 = 0;
        goto LAB_001e5838;
      }
      ex = X509_CRL_get_ext(param_2,iVar1);
      iVar2 = X509_CRL_add_ext(x,ex,-1);
      iVar1 = iVar1 + 1;
    }
  }
  goto LAB_001e5768;
  while( true ) {
    local_2c[0] = (X509_REVOKED *)X509_REVOKED_dup(puVar3);
    if (local_2c[0] == (X509_REVOKED *)0x0) goto LAB_001e5768;
    iVar2 = X509_CRL_add0_revoked(x,local_2c[0]);
    if (iVar2 == 0) break;
LAB_001e5838:
    do {
      iVar2 = sk_num(p_Var4);
      iVar5 = iVar1 + 1;
      if (iVar2 <= iVar1) {
        if (param_3 == (EVP_PKEY *)0x0) {
          return x;
        }
        if (param_4 == (EVP_MD *)0x0) {
          return x;
        }
        iVar1 = X509_CRL_sign(x,param_3,param_4);
        if (iVar1 != 0) {
          return x;
        }
        goto LAB_001e5768;
      }
      puVar3 = sk_value(p_Var4,iVar1);
      iVar2 = X509_CRL_get0_by_serial(param_1,local_2c,(ASN1_INTEGER *)*puVar3);
      iVar1 = iVar5;
    } while (iVar2 != 0);
  }
  X509_REVOKED_free(local_2c[0]);
LAB_001e5768:
  ERR_put_error(0xb,0x69,0x41,"x509_vfy.c",0x87f);
  X509_CRL_free(x);
  return (X509_CRL *)0x0;
}
