// 功能：实现 SSL_set_bio：设置、写入或发送数据；调用 SSL_get_rbio、SSL_get_wbio、BIO_up_ref、SSL_set0_rbio、SSL_set0_wbio，根据条件分支处理。
// 名称：SSL_set_bio
// 地址：0x338c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_bio(SSL *s,BIO *rbio,BIO *wbio)

{
  BIO *pBVar1;
  BIO *pBVar2;

  pBVar1 = SSL_get_rbio(s);
  if ((rbio == pBVar1) && (pBVar1 = SSL_get_wbio(s), wbio == pBVar1)) {
    return;
  }
  if (rbio != (BIO *)0x0 && rbio == wbio) {
    BIO_up_ref(rbio);
  }
  pBVar1 = SSL_get_rbio(s);
  if (rbio != pBVar1) {
    pBVar1 = SSL_get_wbio(s);
    if (wbio == pBVar1) {
      pBVar1 = SSL_get_rbio(s);
      pBVar2 = SSL_get_wbio(s);
      if (pBVar1 != pBVar2) {
        SSL_set0_rbio(s,rbio);
        return;
      }
    }
    SSL_set0_rbio(s,rbio);
  }
  SSL_set0_wbio(s,wbio);
  return;
}
