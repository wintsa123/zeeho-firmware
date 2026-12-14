// 功能：实现 X509_STORE_add_crl：设置、写入或发送数据；调用 X509_OBJECT_new、X509_OBJECT_up_ref_count、CRYPTO_THREAD_write_lock、X509_OBJECT_retrieve_match、CRYPTO_THREAD_unlock，使用字符串 "crypto/x509/x509_lu.c"，根据条件分支处理，返回处理结果。
// 名称：X509_STORE_add_crl
// 地址：0x15bd90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_STORE_add_crl(X509_STORE *ctx,X509_CRL *x)

{
  X509_OBJECT *a;
  X509_OBJECT *pXVar1;
  int iVar2;

  if ((x != (X509_CRL *)0x0) && (a = (X509_OBJECT *)X509_OBJECT_new(), a != (X509_OBJECT *)0x0)) {
    (a->data).crl = x;
    a->type = 2;
    X509_OBJECT_up_ref_count(a);
    CRYPTO_THREAD_write_lock(ctx[1].cache);
    pXVar1 = X509_OBJECT_retrieve_match(ctx->objs,a);
    if (pXVar1 != (X509_OBJECT *)0x0) {
      CRYPTO_THREAD_unlock(ctx[1].cache);
      X509_OBJECT_free(a);
      return 1;
    }
    iVar2 = OPENSSL_sk_push(ctx->objs,a);
    CRYPTO_THREAD_unlock(ctx[1].cache);
    if (iVar2 != 0) {
      return 1;
    }
    X509_OBJECT_free(a);
  }
  ERR_put_error(0xb,0x7d,0x41,"crypto/x509/x509_lu.c",0x175);
  return 0;
}
