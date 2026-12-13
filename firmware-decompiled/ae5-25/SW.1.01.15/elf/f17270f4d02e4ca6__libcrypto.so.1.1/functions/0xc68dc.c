// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// 名称：ECParameters_print
// 地址：0xc68dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECParameters_print(BIO *bp,EC_KEY *key)

{
  EC_GROUP *x;
  int iVar1;

  if ((key == (EC_KEY *)0x0) || (x = EC_KEY_get0_group(key), x == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdd,0x43,"crypto/ec/ec_ameth.c",0x15f);
    return 0;
  }
  iVar1 = BIO_indent(bp,4,0x80);
  if (iVar1 != 0) {
    iVar1 = EC_GROUP_order_bits(x);
    iVar1 = BIO_printf(bp,"%s: (%d bit)\n","ECDSA-Parameters",iVar1);
    if ((0 < iVar1) && (iVar1 = ECPKParameters_print(bp,x,4), iVar1 != 0)) {
      iVar1 = 1;
      goto LAB_000c6914;
    }
  }
  iVar1 = 0;
  ERR_put_error(0x10,0xdd,0x10,"crypto/ec/ec_ameth.c",399);
LAB_000c6914:
  CRYPTO_clear_free(0,0,"crypto/ec/ec_ameth.c",400);
  CRYPTO_free((void *)0x0);
  return iVar1;
}
