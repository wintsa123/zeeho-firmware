// 功能：实现 BIO_dup_chain：处理相关业务逻辑；调用 BIO_new、BIO_free_all、BIO_ctrl、CRYPTO_dup_ex_data、BIO_free，操作全局量 LAB_0007d97a，根据条件分支处理，包含循环遍历。
// 名称：BIO_dup_chain
// 地址：0x7d8e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_dup_chain(BIO *in)

{
  char *pcVar1;
  BIO *a;
  long lVar2;
  BIO *b;
  void *pvVar3;
  BIO *a_00;
  int iVar4;
  int iVar5;

  if (in == (BIO *)0x0) {
    return (BIO *)0x0;
  }
  b = (BIO *)0x0;
  a_00 = (BIO *)0x0;
  do {
    a = BIO_new(in->method);
    if (a == (BIO *)0x0) {
LAB_0007d97a:
      BIO_free_all(a_00);
      return (BIO *)0x0;
    }
    pcVar1 = in->cb_arg;
    a->callback = in->callback;
    a->cb_arg = pcVar1;
    iVar5 = in->init;
    iVar4 = in->flags;
    a->shutdown = in->shutdown;
    a->flags = iVar4;
    iVar4 = in->retry_reason;
    pvVar3 = in->ptr;
    a->init = iVar5;
    a->retry_reason = iVar4;
    a->ptr = pvVar3;
    lVar2 = BIO_ctrl(in,0xc,0,a);
    if ((lVar2 == 0) ||
       (iVar4 = CRYPTO_dup_ex_data(0xc,(CRYPTO_EX_DATA *)&a[1].cb_arg,
                                   (CRYPTO_EX_DATA *)&in[1].cb_arg), iVar4 == 0)) {
      BIO_free(a);
      goto LAB_0007d97a;
    }
    if (a_00 == (BIO *)0x0) {
      in = in->prev_bio;
      if (in == (bio_st *)0x0) {
        return a;
      }
      b = a;
      a_00 = a;
    }
    else {
      BIO_push(b,a);
      in = in->prev_bio;
      if (in == (bio_st *)0x0) {
        return a_00;
      }
      b = a;
    }
  } while( true );
}
