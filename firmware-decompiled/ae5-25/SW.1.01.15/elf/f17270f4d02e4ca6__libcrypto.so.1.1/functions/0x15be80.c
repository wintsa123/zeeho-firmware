// 功能：实现 X509_STORE_CTX_get1_issuer：设置、写入或发送数据；调用 X509_OBJECT_new、X509_get_issuer_name、X509_STORE_CTX_get_by_subject、X509_OBJECT_free、FUN_0015de10，操作全局量 LAB_0015bf60，根据条件分支处理，包含循环遍历。
// 名称：X509_STORE_CTX_get1_issuer
// 地址：0x15be80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get1_issuer(X509 **issuer,X509_STORE_CTX *ctx,X509 *x)

{
  int iVar1;
  X509_NAME *name;
  int iVar2;
  int iVar3;
  int *piVar4;
  X509_NAME *b;
  X509 *pXVar5;
  int iVar6;

  iVar1 = X509_OBJECT_new();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    *issuer = (X509 *)0x0;
    name = X509_get_issuer_name(x);
    iVar2 = X509_STORE_CTX_get_by_subject(ctx,1,name,iVar1);
    if (iVar2 != 1) {
      X509_OBJECT_free(iVar1);
      return 0;
    }
    iVar2 = (*ctx->get_issuer)((X509 **)ctx,(X509_STORE_CTX *)x,*(X509 **)(iVar1 + 4));
    if ((iVar2 == 0) ||
       (iVar2 = FUN_0015de10(ctx,*(undefined4 *)(iVar1 + 4),0xffffffff), iVar2 == 0)) {
      X509_OBJECT_free(iVar1);
      iVar1 = 0;
      if (ctx->ctx != (X509_STORE *)0x0) {
        iVar1 = 0;
        CRYPTO_THREAD_write_lock(ctx->ctx[1].cache);
        iVar2 = X509_OBJECT_idx_by_subject(ctx->ctx->objs,1,name);
        if (iVar2 != -1) {
          do {
            do {
              iVar3 = OPENSSL_sk_num(ctx->ctx->objs);
              iVar6 = iVar2 + 1;
              if (iVar3 <= iVar2) goto LAB_0015bf60;
              piVar4 = (int *)OPENSSL_sk_value(ctx->ctx->objs,iVar2);
              if (*piVar4 != 1) goto LAB_0015bf60;
              b = X509_get_subject_name((X509 *)piVar4[1]);
              iVar2 = X509_NAME_cmp(name,b);
              if (iVar2 != 0) goto LAB_0015bf60;
              iVar3 = (*ctx->get_issuer)((X509 **)ctx,(X509_STORE_CTX *)x,(X509 *)piVar4[1]);
              iVar2 = iVar6;
            } while (iVar3 == 0);
            pXVar5 = (X509 *)piVar4[1];
            *issuer = pXVar5;
            iVar3 = FUN_0015de10(ctx,pXVar5,0xffffffff);
            iVar1 = 1;
          } while (iVar3 == 0);
        }
LAB_0015bf60:
        CRYPTO_THREAD_unlock(ctx->ctx[1].cache);
        if (*issuer != (X509 *)0x0) {
          X509_up_ref();
        }
      }
    }
    else {
      *issuer = *(X509 **)(iVar1 + 4);
      X509_up_ref();
      X509_OBJECT_free(iVar1);
      iVar1 = 1;
    }
  }
  return iVar1;
}
