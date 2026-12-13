// 功能：将调用转交给 PEM_ASN1_write_bio。
// 名称：PEM_write_bio_DHxparams
// 地址：0x125ad4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_write_bio_DHxparams(BIO *param_1,void *param_2)

{
  PEM_ASN1_write_bio(i2d_DHxparams + 1,"X9.42 DH PARAMETERS",param_1,param_2,(EVP_CIPHER *)0x0,
                     (uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
  return;
}
