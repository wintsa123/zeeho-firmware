// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、X509_STORE_CTX_init、X509_STORE_CTX_set0_param、X509_verify_cert，操作全局量 LAB_001e5f66、LAB_001e5f3a，根据条件分支处理，返回处理结果。
// 名称：FUN_001e5e2c
// 地址：0x1e5e2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001e5e2c(X509_STORE_CTX *param_1,X509_CRL *param_2)

{
  int iVar1;
  EVP_PKEY *r;
  ASN1_TIME *s;
  X509 *a;
  X509 *b;
  uint uVar2;
  X509 *x;
  int iVar3;
  time_t *t;
  _STACK *p_Var4;
  bool bVar5;
  X509_STORE_CTX XStack_a8;

  iVar3 = param_1->error_depth;
  iVar1 = sk_num(&param_1->chain->stack);
  x = param_1->current_issuer;
  if (x == (X509 *)0x0) {
    if (iVar3 < iVar1 + -1) {
      x = sk_value(&param_1->chain->stack,iVar3 + 1);
    }
    else {
      x = sk_value(&param_1->chain->stack,iVar1 + -1);
      iVar1 = (*param_1->check_issued)(param_1,x,x);
      if (iVar1 == 0) {
        param_1->error = 0x21;
        iVar1 = (*param_1->verify_cb)(0,param_1);
        if (iVar1 == 0) goto LAB_001e5f66;
      }
    }
    r = (EVP_PKEY *)0x0;
    if (x == (X509 *)0x0) goto LAB_001e5f3a;
  }
  if (param_2->base_crl_number == (ASN1_INTEGER *)0x0) {
    if (((int)(x->ex_flags << 0x1e) < 0) && ((x->ex_kusage & 2) == 0)) {
      param_1->error = 0x23;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      if (iVar1 == 0) goto LAB_001e5f66;
    }
    uVar2 = param_1->current_crl_score;
    if ((uVar2 & 0x80) == 0) {
      param_1->error = 0x2c;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      if (iVar1 == 0) goto LAB_001e5f66;
      uVar2 = param_1->current_crl_score;
    }
    if (-1 < (int)(uVar2 << 0x1c)) {
      if ((param_1->parent == (X509_STORE_CTX *)0x0) &&
         (iVar1 = X509_STORE_CTX_init(&XStack_a8,param_1->ctx,param_1->current_issuer,
                                      param_1->untrusted), iVar1 != 0)) {
        XStack_a8.crls = param_1->crls;
        X509_STORE_CTX_set0_param(&XStack_a8,param_1->param);
        XStack_a8.verify_cb = param_1->verify_cb;
        XStack_a8.parent = param_1;
        iVar1 = X509_verify_cert(&XStack_a8);
        if (0 < iVar1) {
          p_Var4 = &param_1->chain->stack;
          iVar1 = sk_num(p_Var4);
          a = sk_value(p_Var4,iVar1 + -1);
          iVar1 = sk_num(&(XStack_a8.chain)->stack);
          b = sk_value(&(XStack_a8.chain)->stack,iVar1 + -1);
          iVar1 = X509_cmp(a,b);
          if (iVar1 == 0) {
            X509_STORE_CTX_cleanup(&XStack_a8);
            goto LAB_001e5ef8;
          }
        }
        X509_STORE_CTX_cleanup(&XStack_a8);
      }
      param_1->error = 0x36;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      if (iVar1 == 0) goto LAB_001e5f66;
    }
LAB_001e5ef8:
    if (param_2->idp_flags << 0x1e < 0) {
      param_1->error = 0x29;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      if (iVar1 == 0) goto LAB_001e5f66;
    }
  }
  if (-1 < param_1->current_crl_score << 0x19) {
    param_1->current_crl = param_2;
    t = (time_t *)0x0;
    if ((param_1->param->flags & 2) != 0) {
      t = &param_1->param->check_time;
    }
    iVar1 = X509_cmp_time(param_2->crl->lastUpdate,t);
    if (iVar1 == 0) {
      param_1->error = 0xf;
      iVar1 = (*param_1->verify_cb)(0,param_1);
joined_r0x001e5f64:
      if (iVar1 == 0) goto LAB_001e5f66;
    }
    else if (0 < iVar1) {
      param_1->error = 0xb;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      goto joined_r0x001e5f64;
    }
    s = param_2->crl->nextUpdate;
    if (s != (ASN1_TIME *)0x0) {
      iVar1 = X509_cmp_time(s,t);
      if (iVar1 == 0) {
        param_1->error = 0x10;
        iVar1 = (*param_1->verify_cb)(0,param_1);
      }
      else {
        if ((-1 < iVar1) || ((param_1->current_crl_score & 2U) != 0)) goto LAB_001e5ed0;
        param_1->error = 0xc;
        iVar1 = (*param_1->verify_cb)(0,param_1);
      }
      if (iVar1 == 0) {
LAB_001e5f66:
        EVP_PKEY_free((EVP_PKEY *)0x0);
        return false;
      }
    }
LAB_001e5ed0:
    param_1->current_crl = (X509_CRL *)0x0;
  }
  r = X509_get_pubkey(x);
  if (r == (EVP_PKEY *)0x0) {
    param_1->error = 6;
    iVar1 = (*param_1->verify_cb)(0,param_1);
    bVar5 = false;
    if (iVar1 != 0) {
      bVar5 = true;
    }
  }
  else {
    iVar1 = X509_CRL_check_suiteb(param_2,r,param_1->param->flags);
    if (iVar1 != 0) {
      param_1->error = iVar1;
      iVar1 = (*param_1->verify_cb)(0,param_1);
      bVar5 = false;
      if (iVar1 == 0) goto LAB_001e5e6e;
    }
    iVar1 = X509_CRL_verify(param_2,r);
    if (0 < iVar1) {
LAB_001e5f3a:
      EVP_PKEY_free(r);
      return true;
    }
    param_1->error = 8;
    iVar1 = (*param_1->verify_cb)(0,param_1);
    bVar5 = iVar1 != 0;
  }
LAB_001e5e6e:
  EVP_PKEY_free(r);
  return bVar5;
}
