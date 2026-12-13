// 功能：功能未能确认；可见对 ERR_put_error、BIO_ctrl 的调用。
// 名称：BIO_nread0
// 地址：0x7eb04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_nread0(BIO *bio,char **buf)

{
  long lVar1;

  if (bio->shutdown == 0) {
    ERR_put_error(0x20,0x7c,0x78,"crypto/bio/bss_bio.c",0x2f1);
    return -2;
  }
  lVar1 = BIO_ctrl(bio,0x8f,0,buf);
  return lVar1;
}
