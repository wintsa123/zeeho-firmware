// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000c61ac、ERR_put_error、i2o_ECPublicKey、CRYPTO_malloc、OBJ_nid2obj，使用字符串 "crypto/ec/ec_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c6360
// 地址：0xc6360
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c6360(X509_PUBKEY *param_1,int param_2)

{
  int iVar1;
  uchar *penc;
  ASN1_OBJECT *aobj;
  EC_KEY *key;
  ASN1_OBJECT *local_24;
  int iStack_20;
  uchar *local_1c [2];

  key = *(EC_KEY **)(param_2 + 0x18);
  local_24 = (ASN1_OBJECT *)0x0;
  iVar1 = FUN_000c61ac(&iStack_20,&local_24,key);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0xd8,0x10,"crypto/ec/ec_ameth.c",0x43);
    return 0;
  }
  iVar1 = i2o_ECPublicKey(key,(uchar **)0x0);
  if ((iVar1 < 1) || (penc = CRYPTO_malloc(iVar1,"crypto/ec/ec_ameth.c",0x49), penc == (uchar *)0x0)
     ) {
    penc = (uchar *)0x0;
  }
  else {
    local_1c[0] = penc;
    iVar1 = i2o_ECPublicKey(key,local_1c);
    if (0 < iVar1) {
      aobj = OBJ_nid2obj(0x198);
      iVar1 = X509_PUBKEY_set0_param(param_1,aobj,iStack_20,local_24,penc,iVar1);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  if (iStack_20 == 6) {
    ASN1_OBJECT_free(local_24);
  }
  else {
    ASN1_STRING_free((ASN1_STRING *)local_24);
  }
  CRYPTO_free(penc);
  return 0;
}
