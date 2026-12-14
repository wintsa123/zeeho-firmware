// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_f_base64、BIO_new、ERR_put_error、BIO_push、ASN1_item_d2i_bio，使用字符串 "crypto/asn1/asn_mime.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0006e254
// 地址：0x6e254
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * FUN_0006e254(BIO *param_1,ASN1_ITEM *param_2)

{
  BIO_METHOD *type;
  BIO *b;
  BIO *in;
  void *pvVar1;

  type = BIO_f_base64();
  b = BIO_new(type);
  if (b == (BIO *)0x0) {
    ERR_put_error(0xd,0xd1,0x41,"crypto/asn1/asn_mime.c",0x89);
    pvVar1 = (void *)0x0;
  }
  else {
    in = BIO_push(b,param_1);
    pvVar1 = ASN1_item_d2i_bio(param_2,in,(void *)0x0);
    if (pvVar1 == (void *)0x0) {
      ERR_put_error(0xd,0xd1,0x6e,"crypto/asn1/asn_mime.c",0x8f);
    }
    BIO_ctrl(in,0xb,0,(void *)0x0);
    BIO_pop(in);
    BIO_free(b);
  }
  return pvVar1;
}
