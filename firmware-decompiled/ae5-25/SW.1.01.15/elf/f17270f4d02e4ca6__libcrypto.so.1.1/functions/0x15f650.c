// 功能：实现 X509_verify_cert：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OPENSSL_sk_new_null、OPENSSL_sk_push、X509_up_ref、X509_get0_pubkey，使用字符串 "crypto/x509/x509_vfy.c"，并访问全局量 LAB_0015f810，根据条件分支处理。
// 名称：X509_verify_cert
// 地址：0x15f650
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_verify_cert(X509_STORE_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  stack_st_void *psVar4;
  stack_st_void *psVar5;

  psVar5 = (ctx->ex_data).sk;
  if (ctx->current_method == 0) {
    iVar2 = 0x103;
    iVar1 = 0x69;
LAB_0015f810:
    ERR_put_error(0xb,0x7f,iVar1,"crypto/x509/x509_vfy.c",iVar2);
    ctx->error_depth = 0x45;
    return -1;
  }
  if (ctx->last_untrusted != 0) {
    iVar2 = 0x10d;
    iVar1 = 0x42;
    goto LAB_0015f810;
  }
  iVar1 = OPENSSL_sk_new_null();
  ctx->last_untrusted = iVar1;
  if ((iVar1 == 0) || (iVar1 = OPENSSL_sk_push(iVar1,ctx->current_method), iVar1 == 0)) {
    ERR_put_error(0xb,0x7f,0x41,"crypto/x509/x509_vfy.c",0x118);
    ctx->error_depth = 0x11;
    return -1;
  }
  X509_up_ref(ctx->current_method);
  ctx->valid = 1;
  iVar1 = X509_get0_pubkey(ctx->current_method);
  if (iVar1 == 0) {
LAB_0015f6b4:
    iVar1 = ctx->current_method;
    ctx->explicit_policy = 0;
    if (iVar1 == 0) {
      iVar1 = OPENSSL_sk_value(ctx->last_untrusted);
    }
    ctx->error = iVar1;
    ctx->error_depth = 0x42;
    iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = ctx->crls[1].stack.sorted;
    if (0 < iVar1) {
      iVar2 = EVP_PKEY_security_bits();
      if (4 < iVar1) {
        iVar1 = 5;
      }
      if (iVar2 < *(int *)(&DAT_001b2ea0 + (iVar1 + -1) * 4)) goto LAB_0015f6b4;
    }
  }
  if ((psVar5 == (stack_st_void *)0x0) || (iVar1 = OPENSSL_sk_num((psVar5->stack).data), iVar1 < 1))
  {
LAB_0015f6da:
    iVar1 = FUN_0015e920(ctx);
  }
  else {
    psVar4 = (ctx->ex_data).sk;
    iVar2 = ctx->current_method;
    X509_free((X509 *)(psVar4->stack).comp);
    (psVar4->stack).num_alloc = 0;
    (psVar4->stack).comp = (_func_290 *)0x0;
    iVar1 = ctx->current_method;
    psVar5 = (ctx->ex_data).sk;
    psVar4[1].stack.data = (char **)0xff;
    psVar4[1].stack.sorted = 0;
    iVar1 = FUN_0015d6d0(ctx->valid,psVar5,iVar1,0);
    if (iVar1 == 0) {
      if (((psVar4[1].stack.num & 5U) != 0) || (-1 < (int)psVar4[1].stack.data)) goto LAB_0015f6da;
      X509_get_pubkey_parameters((EVP_PKEY *)0x0,(stack_st_X509 *)ctx->last_untrusted);
      iVar1 = X509_chain_check_suiteb(0,iVar2,0,(ctx->crls->stack).num_alloc);
      if (iVar1 != 0) {
        ctx->explicit_policy = 0;
        if (iVar2 == 0) {
          iVar2 = OPENSSL_sk_value(ctx->last_untrusted,0);
          ctx->error_depth = iVar1;
          ctx->error = iVar2;
          iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x0);
          if (iVar1 != 0) {
            ctx->explicit_policy = 0;
            goto LAB_0015f846;
          }
        }
        else {
          ctx->error = iVar2;
          ctx->error_depth = iVar1;
          iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x0);
          if (iVar1 != 0) {
            ctx->explicit_policy = 0;
            goto LAB_0015f74c;
          }
        }
LAB_0015f772:
        iVar1 = 0;
        goto LAB_0015f774;
      }
      ctx->explicit_policy = 0;
      if (iVar2 == 0) {
LAB_0015f846:
        iVar2 = OPENSSL_sk_value(ctx->last_untrusted,0);
      }
LAB_0015f74c:
      ctx->error = iVar2;
      ctx->error_depth = 0x41;
      iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x0);
    }
    else {
      X509_get_pubkey_parameters((EVP_PKEY *)0x0,(stack_st_X509 *)ctx->last_untrusted);
      if (iVar1 < 1) {
        ctx->error = iVar2;
        ctx->explicit_policy = 0;
        ctx->error_depth = 0x11;
        return -1;
      }
      iVar1 = X509_chain_check_suiteb(0,iVar2,0,(ctx->crls->stack).num_alloc);
      if (iVar1 != 0) {
        ctx->explicit_policy = 0;
        iVar3 = iVar2;
        if (iVar2 == 0) {
          iVar3 = OPENSSL_sk_value(ctx->last_untrusted,0);
        }
        ctx->error = iVar3;
        ctx->error_depth = iVar1;
        iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x0);
        if (iVar1 == 0) goto LAB_0015f772;
      }
      if ((-1 < psVar4[1].stack.num_alloc << 0x1f) && (iVar1 = FUN_0015dc14(ctx), iVar1 == 0))
      goto LAB_0015f772;
      ctx->error = iVar2;
      ctx->explicit_policy = 0;
      iVar1 = (*ctx->verify)((X509_STORE_CTX *)0x1);
    }
  }
  if (0 < iVar1) {
    return iVar1;
  }
LAB_0015f774:
  if (ctx->error_depth == 0) {
    ctx->error_depth = 1;
    return iVar1;
  }
  return iVar1;
}
