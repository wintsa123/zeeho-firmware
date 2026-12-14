// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC_KEY_get0_group、ERR_put_error、EC_KEY_get0_public_key、EC_KEY_get0_private_key、BIO_indent，使用字符串 "crypto/ec/ec_ameth.c"，并访问全局量 LAB_000c662e，根据条件分支处理。
// 名称：FUN_000c65e0
// 地址：0xc65e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c65e0(BIO *param_1,int param_2,int param_3)

{
  EC_GROUP *x;
  EC_POINT *pEVar1;
  point_conversion_form_t pVar2;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  EC_KEY *key;
  undefined4 uVar7;
  undefined4 local_20;
  void *local_1c;

  key = *(EC_KEY **)(param_2 + 0x18);
  local_20 = 0;
  local_1c = (void *)0x0;
  if ((key == (EC_KEY *)0x0) || (x = EC_KEY_get0_group(key), x == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdd,0x43,"crypto/ec/ec_ameth.c",0x15f);
    return 0;
  }
  pEVar1 = EC_KEY_get0_public_key(key);
  if (pEVar1 == (EC_POINT *)0x0) {
    pBVar4 = EC_KEY_get0_private_key(key);
    iVar3 = 0;
    iVar6 = 0;
    if (pBVar4 != (BIGNUM *)0x0) goto LAB_000c662e;
LAB_000c66a4:
    iVar5 = 0;
LAB_000c663a:
    iVar6 = BIO_indent(param_1,param_3,0x80);
    if (iVar6 != 0) {
      iVar6 = EC_GROUP_order_bits(x);
      iVar6 = BIO_printf(param_1,"%s: (%d bit)\n","Private-Key",iVar6);
      if (((0 < iVar6) &&
          ((iVar5 == 0 ||
           ((iVar6 = BIO_printf(param_1,"%*spriv:\n",param_3,""), 0 < iVar6 &&
            (iVar6 = ASN1_buf_print(param_1,local_20,iVar5,param_3 + 4), iVar6 != 0)))))) &&
         ((iVar3 == 0 ||
          ((iVar6 = BIO_printf(param_1,"%*spub:\n",param_3,""), 0 < iVar6 &&
           (iVar3 = ASN1_buf_print(param_1,local_1c,iVar3,param_3 + 4), iVar3 != 0)))))) {
        uVar7 = 1;
        iVar3 = ECPKParameters_print(param_1,x,param_3);
        if (iVar3 != 0) goto LAB_000c66c0;
      }
    }
  }
  else {
    pVar2 = EC_KEY_get_conv_form(key);
    iVar3 = EC_KEY_key2buf(key,pVar2,&local_1c,0);
    if (iVar3 != 0) {
      pBVar4 = EC_KEY_get0_private_key(key);
      iVar6 = iVar3;
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_000c66a4;
LAB_000c662e:
      iVar5 = EC_KEY_priv2buf(key,&local_20);
      iVar3 = iVar6;
      if (iVar5 != 0) goto LAB_000c663a;
    }
    iVar5 = 0;
  }
  uVar7 = 0;
  ERR_put_error(0x10,0xdd,0x10,"crypto/ec/ec_ameth.c",399);
LAB_000c66c0:
  CRYPTO_clear_free(local_20,iVar5,"crypto/ec/ec_ameth.c",400);
  CRYPTO_free(local_1c);
  return uVar7;
}
