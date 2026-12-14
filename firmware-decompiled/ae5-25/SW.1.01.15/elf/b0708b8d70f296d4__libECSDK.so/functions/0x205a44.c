// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_obj2nid、BIO_puts、d2i_RSA_PSS_PARAMS、d2i_X509_ALGOR、RSA_PSS_PARAMS_free，使用字符串 " "，并访问全局量 LAB_00205a62，根据条件分支处理。
// 名称：FUN_00205a44
// 地址：0x205a44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00205a44(BIO *param_1,undefined4 *param_2,ASN1_STRING *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  RSA_PSS_PARAMS *a;
  int *piVar3;
  ASN1_STRING *pAVar4;
  X509_ALGOR *pXVar5;
  uchar *local_20;
  uchar *local_1c;

  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  if (iVar1 != 0x390) {
    if (param_3 == (ASN1_STRING *)0x0) {
      iVar1 = BIO_puts(param_1,"\n");
      return (uint)(0 < iVar1);
    }
    goto LAB_00205a62;
  }
  piVar3 = (int *)param_2[1];
  if ((piVar3 == (int *)0x0) || (*piVar3 != 0x10)) {
LAB_00205aee:
    iVar1 = BIO_puts(param_1," (INVALID PSS PARAMETERS)\n");
    if (iVar1 < 1) {
      return 0;
    }
  }
  else {
    local_20 = (uchar *)((long *)piVar3[1])[2];
    a = d2i_RSA_PSS_PARAMS((RSA_PSS_PARAMS **)0x0,&local_20,*(long *)piVar3[1]);
    if (a == (RSA_PSS_PARAMS *)0x0) goto LAB_00205aee;
    pXVar5 = a->maskGenAlgorithm;
    if ((((pXVar5 != (X509_ALGOR *)0x0) && (pXVar5->parameter != (ASN1_TYPE *)0x0)) &&
        (iVar1 = OBJ_obj2nid(pXVar5->algorithm), iVar1 == 0x38f)) &&
       (pXVar5->parameter->type == 0x10)) {
      pAVar4 = (pXVar5->parameter->value).asn1_string;
      local_1c = pAVar4->data;
      pXVar5 = d2i_X509_ALGOR((X509_ALGOR **)0x0,&local_1c,pAVar4->length);
      iVar1 = BIO_puts(param_1,"\n");
      if (0 < iVar1) goto LAB_00205b34;
LAB_00205ad8:
      RSA_PSS_PARAMS_free(a);
      if (pXVar5 == (X509_ALGOR *)0x0) {
        return 0;
      }
LAB_00205ae0:
      X509_ALGOR_free(pXVar5);
      return 0;
    }
    iVar1 = BIO_puts(param_1,"\n");
    if (iVar1 < 1) {
      RSA_PSS_PARAMS_free(a);
      return 0;
    }
    pXVar5 = (X509_ALGOR *)0x0;
LAB_00205b34:
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Hash Algorithm: "), iVar1 < 1))
    goto LAB_00205ad8;
    if (a->hashAlgorithm == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"sha1 (default)");
      if (0 < iVar1) goto LAB_00205b66;
      goto LAB_00205ad8;
    }
    iVar1 = i2a_ASN1_OBJECT(param_1,a->hashAlgorithm->algorithm);
    if (iVar1 < 1) goto LAB_00205ad8;
LAB_00205b66:
    iVar1 = BIO_puts(param_1,"\n");
    if (((iVar1 < 1) || (iVar1 = BIO_indent(param_1,param_4,0x80), iVar1 == 0)) ||
       (iVar1 = BIO_puts(param_1,"Mask Algorithm: "), iVar1 < 1)) goto LAB_00205ad8;
    if (a->maskGenAlgorithm == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"mgf1 with sha1 (default)");
      if (0 < iVar1) goto LAB_00205bc2;
      goto LAB_00205ad8;
    }
    iVar1 = i2a_ASN1_OBJECT(param_1,a->maskGenAlgorithm->algorithm);
    if ((iVar1 < 1) || (iVar1 = BIO_puts(param_1," with "), iVar1 < 1)) goto LAB_00205ad8;
    if (pXVar5 == (X509_ALGOR *)0x0) {
      iVar1 = BIO_puts(param_1,"INVALID");
      if (iVar1 < 1) {
        RSA_PSS_PARAMS_free(a);
        return 0;
      }
    }
    else {
      iVar1 = i2a_ASN1_OBJECT(param_1,pXVar5->algorithm);
      if (iVar1 < 1) {
        RSA_PSS_PARAMS_free(a);
        goto LAB_00205ae0;
      }
    }
LAB_00205bc2:
    BIO_puts(param_1,"\n");
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Salt Length: 0x"), iVar1 < 1)) goto LAB_00205ad8;
    if (a->saltLength == (ASN1_INTEGER *)0x0) {
      iVar1 = BIO_puts(param_1,"14 (default)");
      if (0 < iVar1) goto LAB_00205c00;
      goto LAB_00205ad8;
    }
    iVar1 = i2a_ASN1_INTEGER(param_1,a->saltLength);
    if (iVar1 < 1) goto LAB_00205ad8;
LAB_00205c00:
    BIO_puts(param_1,"\n");
    iVar1 = BIO_indent(param_1,param_4,0x80);
    if ((iVar1 == 0) || (iVar1 = BIO_puts(param_1,"Trailer Field: 0x"), iVar1 < 1))
    goto LAB_00205ad8;
    if (a->trailerField == (ASN1_INTEGER *)0x0) {
      iVar1 = BIO_puts(param_1,"BC (default)");
    }
    else {
      iVar1 = i2a_ASN1_INTEGER(param_1,a->trailerField);
    }
    if (iVar1 < 1) goto LAB_00205ad8;
    BIO_puts(param_1,"\n");
    RSA_PSS_PARAMS_free(a);
    if (pXVar5 != (X509_ALGOR *)0x0) {
      X509_ALGOR_free(pXVar5);
    }
  }
  if (param_3 == (ASN1_STRING *)0x0) {
    return 1;
  }
LAB_00205a62:
  uVar2 = X509_signature_dump(param_1,param_3,param_4);
  return uVar2;
}
