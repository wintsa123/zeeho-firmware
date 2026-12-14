// 功能：实现 X509_STORE_CTX_get1_issuer：设置、写入或发送数据；调用 X509_get_issuer_name、X509_STORE_get_by_subject、X509_OBJECT_free_contents、CRYPTO_lock、X509_OBJECT_idx_by_subject，使用字符串 "x509_lu.c"，并访问全局量 LAB_001e7ad6，根据条件分支处理。
// 名称：X509_STORE_CTX_get1_issuer
// 地址：0x1e7a24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_STORE_CTX_get1_issuer(X509 **issuer,X509_STORE_CTX *ctx,X509 *x)

{
  X509_NAME *name;
  int iVar1;
  int iVar2;
  X509_OBJECT *a;
  X509_NAME *b;
  X509_OBJECT XStack_28;

  name = X509_get_issuer_name(x);
  iVar1 = X509_STORE_get_by_subject(ctx,1,name,&XStack_28);
  if (iVar1 == 1) {
    iVar2 = (*ctx->check_issued)(ctx,x,XStack_28.data.x509);
    if (iVar2 == 0) {
      X509_OBJECT_free_contents(&XStack_28);
      if (ctx->ctx == (X509_STORE *)0x0) {
        return 0;
      }
      CRYPTO_lock(9,0xb,"x509_lu.c",0x2a0);
      iVar1 = X509_OBJECT_idx_by_subject(ctx->ctx->objs,1,name);
      if (iVar1 == -1) {
LAB_001e7ad6:
        iVar1 = 0;
      }
      else {
        do {
          iVar2 = sk_num(&ctx->ctx->objs->stack);
          if ((iVar2 <= iVar1) || (a = sk_value(&ctx->ctx->objs->stack,iVar1), a->type != 1))
          goto LAB_001e7ad6;
          b = X509_get_subject_name((a->data).x509);
          iVar2 = X509_NAME_cmp(name,b);
          if (iVar2 != 0) goto LAB_001e7ad6;
          iVar2 = (*ctx->check_issued)(ctx,x,(X509 *)(a->data).ptr);
          iVar1 = iVar1 + 1;
        } while (iVar2 == 0);
        *issuer = (a->data).x509;
        X509_OBJECT_up_ref_count(a);
        iVar1 = 1;
      }
      CRYPTO_lock(10,0xb,"x509_lu.c",0x2b4);
      return iVar1;
    }
    *issuer = XStack_28.data.x509;
  }
  else if (iVar1 == -1) {
    X509_OBJECT_free_contents(&XStack_28);
    ERR_put_error(0xb,0x92,0x6a,"x509_lu.c",0x28b);
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = -1;
    X509_OBJECT_free_contents(&XStack_28);
  }
  return iVar1;
}
