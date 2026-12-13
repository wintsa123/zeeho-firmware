// 功能：功能未能确认；可见对 ERR_put_error、X509_get0_pubkey 的调用。
// 名称：FUN_000380b0
// 地址：0x380b0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000380b0(int *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  EVP_PKEY *to;
  RSA *r;
  int local_1c [2];

  iVar1 = FUN_0002f074(param_2,local_1c);
  if (iVar1 == 0) {
    ERR_put_error(0x14,0xc1,0xf7,"ssl/ssl_rsa.c",0x85);
    return 0;
  }
  if (param_1[local_1c[0] * 5 + 5] != 0) {
    to = (EVP_PKEY *)X509_get0_pubkey();
    if (to == (EVP_PKEY *)0x0) {
      ERR_put_error(0x14,0xc1,0x41,"ssl/ssl_rsa.c",0x8d);
      return 0;
    }
    EVP_PKEY_copy_parameters(to,param_2);
    ERR_clear_error();
    iVar1 = EVP_PKEY_id(param_2);
    if (iVar1 == 6) {
      r = (RSA *)EVP_PKEY_get0_RSA(param_2);
      iVar1 = RSA_flags(r);
      if (iVar1 << 0x1f < 0) goto LAB_00038104;
    }
    iVar1 = X509_check_private_key((X509 *)param_1[local_1c[0] * 5 + 5],param_2);
    if (iVar1 == 0) {
      X509_free((X509 *)param_1[local_1c[0] * 5 + 5]);
      param_1[local_1c[0] * 5 + 5] = 0;
      return 0;
    }
  }
LAB_00038104:
  EVP_PKEY_free((EVP_PKEY *)param_1[local_1c[0] * 5 + 6]);
  EVP_PKEY_up_ref(param_2);
  param_1[local_1c[0] * 5 + 6] = (int)param_2;
  *param_1 = (int)(param_1 + local_1c[0] * 5 + 5);
  return 1;
}
