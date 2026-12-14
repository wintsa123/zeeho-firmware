// 功能：实现 SSL_CTX_use_certificate_chain_file：处理相关业务逻辑；调用 ERR_clear_error、BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl，使用字符串 "ssl/ssl_rsa.c"，并访问全局量 LAB_00038c04，根据条件分支处理。
// 名称：SSL_CTX_use_certificate_chain_file
// 地址：0x39268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_use_certificate_chain_file(SSL_CTX *ctx,char *file)

{
  BIO_METHOD *pBVar1;
  BIO *bp;
  long lVar2;
  X509 *x;
  int iVar3;
  ulong uVar4;
  X509 *a;
  int iVar5;
  undefined1 *cb;
  _func_3233 *u;

  ERR_clear_error();
  u = p_Ram00000f28;
  cb = puRam00000f24;
  if (ctx == (SSL_CTX *)0x0) {
    pBVar1 = BIO_s_file();
    bp = BIO_new(pBVar1);
  }
  else {
    cb = ctx->default_passwd_callback_userdata;
    u = ctx->client_cert_cb;
    pBVar1 = BIO_s_file();
    bp = BIO_new(pBVar1);
  }
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xdc,7,"ssl/ssl_rsa.c",0x262);
    iVar5 = 0;
    x = (X509 *)0x0;
    goto LAB_00038c04;
  }
  lVar2 = BIO_ctrl(bp,0x6c,3,file);
  if (lVar2 < 1) {
    x = (X509 *)0x0;
    ERR_put_error(0x14,0xdc,2,"ssl/ssl_rsa.c",0x267);
    iVar5 = 0;
    goto LAB_00038c04;
  }
  x = PEM_read_bio_X509_AUX(bp,(X509 **)0x0,cb,u);
  if (x == (X509 *)0x0) {
    ERR_put_error(0x14,0xdc,9,"ssl/ssl_rsa.c",0x26e);
    iVar5 = 0;
    goto LAB_00038c04;
  }
  if (ctx == (SSL_CTX *)0x0) {
    iVar5 = SSL_use_certificate((SSL *)0x0,x);
    uVar4 = ERR_peek_error();
    if (uVar4 != 0 || iVar5 == 0) goto LAB_00038c7e;
    lVar2 = SSL_ctrl((SSL *)0x0,0x58,0,(void *)0x0);
    if (lVar2 == 0) {
      iVar5 = 0;
      goto LAB_00038c04;
    }
    do {
      a = PEM_read_bio_X509(bp,(X509 **)0x0,cb,u);
      if (a == (X509 *)0x0) goto LAB_00038cb4;
      lVar2 = SSL_ctrl((SSL *)0x0,0x59,0,a);
    } while (lVar2 != 0);
  }
  else {
    iVar3 = SSL_CTX_use_certificate(ctx,x);
    uVar4 = ERR_peek_error();
    iVar5 = 0;
    if (iVar3 == 0 || uVar4 != 0) goto LAB_00038c04;
    lVar2 = SSL_CTX_ctrl(ctx,0x58,0,(void *)0x0);
    if (lVar2 == 0) {
      iVar5 = 0;
      goto LAB_00038c04;
    }
    do {
      a = PEM_read_bio_X509(bp,(X509 **)0x0,cb,u);
      iVar5 = iVar3;
      if (a == (X509 *)0x0) goto LAB_00038cb4;
      lVar2 = SSL_CTX_ctrl(ctx,0x59,0,a);
    } while (lVar2 != 0);
  }
  iVar5 = 0;
  X509_free(a);
LAB_00038c04:
  X509_free(x);
  BIO_free(bp);
  return iVar5;
LAB_00038cb4:
  uVar4 = ERR_peek_last_error();
  if ((uVar4 >> 0x18 == 9) && ((uVar4 & 0xfff) == 0x6c)) {
    ERR_clear_error();
    goto LAB_00038c04;
  }
LAB_00038c7e:
  iVar5 = 0;
  goto LAB_00038c04;
}
