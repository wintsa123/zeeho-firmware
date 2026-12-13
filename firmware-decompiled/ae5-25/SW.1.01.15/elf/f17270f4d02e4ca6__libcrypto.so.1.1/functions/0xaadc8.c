// 功能：功能未能确认；可见对 ASN1_STRING_new、i2d_DHxparams 的调用。
// 名称：FUN_000aadc8
// 地址：0xaadc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000aadc8(X509_PUBKEY *param_1,int param_2)

{
  ASN1_STRING *a;
  int iVar1;
  ASN1_INTEGER *a_00;
  ASN1_OBJECT *aobj;
  DH *a_01;
  uchar *local_1c [2];

  a_01 = *(DH **)(param_2 + 0x18);
  local_1c[0] = (uchar *)0x0;
  a = ASN1_STRING_new();
  if (a == (ASN1_STRING *)0x0) {
    iVar1 = 0x6e;
  }
  else {
    if (*(undefined **)(param_2 + 0xc) == &DAT_001c7ec4) {
      iVar1 = i2d_DHxparams();
    }
    else {
      iVar1 = i2d_DHparams(a_01,&a->data);
    }
    a->length = iVar1;
    if (iVar1 < 1) {
      iVar1 = 0x73;
    }
    else {
      a_00 = BN_to_ASN1_INTEGER(a_01->pub_key,(ASN1_INTEGER *)0x0);
      if (a_00 == (ASN1_INTEGER *)0x0) goto LAB_000aae3a;
      iVar1 = i2d_ASN1_INTEGER(a_00,local_1c);
      ASN1_INTEGER_free(a_00);
      if (0 < iVar1) {
        aobj = OBJ_nid2obj(**(int **)(param_2 + 0xc));
        iVar1 = X509_PUBKEY_set0_param(param_1,aobj,0x10,a,local_1c[0],iVar1);
        if (iVar1 != 0) {
          return 1;
        }
        goto LAB_000aae3a;
      }
      iVar1 = 0x81;
    }
  }
  ERR_put_error(5,0x6d,0x41,"crypto/dh/dh_ameth.c",iVar1);
LAB_000aae3a:
  CRYPTO_free(local_1c[0]);
  ASN1_STRING_free(a);
  return 0;
}
