// 功能：实现 BIO_nwrite0：处理相关业务逻辑；调用 ERR_put_error、BIO_ctrl，使用字符串 "crypto/bio/bss_bio.c"，根据条件分支处理，返回处理结果。
// 名称：BIO_nwrite0
// 地址：0x7eb80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_nwrite0(BIO *bio,char **buf)

{
  long lVar1;

  if (bio->shutdown == 0) {
    ERR_put_error(0x20,0x7a,0x78,"crypto/bio/bss_bio.c",0x310);
    return -2;
  }
  lVar1 = BIO_ctrl(bio,0x91,0,buf);
  return lVar1;
}
