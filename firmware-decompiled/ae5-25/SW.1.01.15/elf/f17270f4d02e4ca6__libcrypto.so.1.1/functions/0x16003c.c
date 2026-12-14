// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_STORE_CTX_init、X509_STORE_CTX_set0_param、X509_verify_cert，操作全局量 LAB_00160058、LAB_001600e0，根据条件分支处理，返回处理结果。
// 名称：FUN_0016003c
// 地址：0x16003c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0016003c(undefined4 *param_1,X509_CRL *param_2)

{
  int iVar1;
  EVP_PKEY *r;
  X509 *a;
  X509 *b;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  X509_STORE_CTX XStack_a8;

  iVar4 = param_1[0x17];
  iVar1 = OPENSSL_sk_num(param_1[0x14]);
  iVar3 = param_1[0x1a];
  if (iVar3 == 0) {
    if (iVar4 < iVar1 + -1) {
      iVar3 = OPENSSL_sk_value(param_1[0x14],iVar4 + 1);
    }
    else {
      iVar3 = OPENSSL_sk_value(param_1[0x14]);
      iVar1 = (*(code *)param_1[9])(param_1,iVar3,iVar3);
      if (iVar1 == 0) {
        param_1[0x18] = 0x21;
        iVar1 = (*(code *)param_1[7])(0,param_1);
        if (iVar1 == 0) {
          return false;
        }
      }
    }
    if (iVar3 == 0) {
      return true;
    }
  }
  if (param_2[1].akid != (AUTHORITY_KEYID *)0x0) goto LAB_00160058;
  if ((*(int *)(iVar3 + 0x80) << 0x1e < 0) && ((*(uint *)(iVar3 + 0x84) & 2) == 0)) {
    param_1[0x18] = 0x23;
    iVar1 = (*(code *)param_1[7])(0,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
  uVar2 = param_1[0x1c];
  if ((uVar2 & 0x80) == 0) {
    param_1[0x18] = 0x2c;
    iVar1 = (*(code *)param_1[7])(0,param_1);
    if (iVar1 == 0) {
      return false;
    }
    uVar2 = param_1[0x1c];
  }
  if (-1 < (int)(uVar2 << 0x1c)) {
    if ((param_1[0x1e] == 0) &&
       (iVar1 = X509_STORE_CTX_init(&XStack_a8,(X509_STORE *)*param_1,(X509 *)param_1[0x1a],
                                    (stack_st_X509 *)param_1[2]), iVar1 != 0)) {
      XStack_a8.untrusted = (stack_st_X509 *)param_1[3];
      X509_STORE_CTX_set0_param(&XStack_a8,(X509_VERIFY_PARAM *)param_1[4]);
      XStack_a8.verify = (_func_1997 *)param_1[7];
      XStack_a8.current_reasons = (uint)param_1;
      iVar1 = X509_verify_cert(&XStack_a8);
      if (0 < iVar1) {
        uVar5 = param_1[0x14];
        iVar1 = OPENSSL_sk_num(uVar5);
        a = (X509 *)OPENSSL_sk_value(uVar5,iVar1 + -1);
        iVar1 = OPENSSL_sk_num(XStack_a8.last_untrusted);
        b = (X509 *)OPENSSL_sk_value(XStack_a8.last_untrusted,iVar1 + -1);
        iVar1 = X509_cmp(a,b);
        if (iVar1 == 0) {
          X509_STORE_CTX_cleanup(&XStack_a8);
          goto LAB_001600e0;
        }
      }
      X509_STORE_CTX_cleanup(&XStack_a8);
    }
    param_1[0x18] = 0x36;
    iVar1 = (*(code *)param_1[7])(0,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
LAB_001600e0:
  if ((int)param_2[1].signature << 0x1e < 0) {
    param_1[0x18] = 0x29;
    iVar1 = (*(code *)param_1[7])(0,param_1);
    if (iVar1 == 0) {
      return false;
    }
  }
LAB_00160058:
  if ((-1 < (int)(param_1[0x1c] << 0x19)) && (iVar1 = FUN_0015e09c(param_1,param_2,1), iVar1 == 0))
  {
    return false;
  }
  r = (EVP_PKEY *)X509_get0_pubkey(iVar3);
  if (r == (EVP_PKEY *)0x0) {
    param_1[0x18] = 6;
    iVar3 = (*(code *)param_1[7])(0,param_1);
    return iVar3 != 0;
  }
  iVar3 = X509_CRL_check_suiteb(param_2,r,*(undefined4 *)(param_1[4] + 0xc));
  if (iVar3 != 0) {
    param_1[0x18] = iVar3;
    iVar3 = (*(code *)param_1[7])(0,param_1);
    if (iVar3 == 0) {
      return false;
    }
  }
  iVar3 = X509_CRL_verify(param_2,r);
  if (iVar3 < 1) {
    param_1[0x18] = 8;
    iVar3 = (*(code *)param_1[7])(0,param_1);
    return iVar3 != 0;
  }
  return true;
}
