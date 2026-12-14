// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、EVP_PKEY_base_id、OBJ_nid2obj、FUN_0001a0d8、BN_num_bits，使用字符串 "gost_ameth.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a6c4
// 地址：0x1a6c4
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_0001a6c4(X509_PUBKEY *param_1,EVP_PKEY *param_2)

{
  void *pvVar1;
  int iVar2;
  ASN1_OBJECT *aobj;
  int iVar3;
  uchar *to;
  ASN1_OCTET_STRING *str;
  uchar *puVar4;
  void *pval;
  int iVar5;
  uchar *puVar6;
  uchar *puVar7;
  uchar *puVar8;
  uchar *local_24;

  local_24 = (uchar *)0x0;
  pvVar1 = EVP_PKEY_get0(param_2);
  iVar2 = EVP_PKEY_base_id(param_2);
  aobj = OBJ_nid2obj(iVar2);
  if (param_2->save_parameters == 0) {
    iVar2 = -1;
    pval = (void *)0x0;
  }
  else {
    iVar2 = 0x10;
    pval = (void *)FUN_0001a0d8(param_2);
  }
  iVar3 = BN_num_bits(*(BIGNUM **)((int)pvVar1 + 0x18));
  iVar5 = iVar3 + 7;
  if (iVar5 < 0) {
    iVar5 = iVar3 + 0xe;
  }
  iVar5 = iVar5 >> 3;
  to = CRYPTO_malloc(iVar5,"gost_ameth.c",0x28c);
  if (to != (uchar *)0x0) {
    BN_bn2bin(*(BIGNUM **)((int)pvVar1 + 0x18),to);
    str = ASN1_OCTET_STRING_new();
    ASN1_STRING_set(str,(void *)0x0,iVar5);
    puVar4 = ASN1_STRING_data(str);
    if (0 < iVar5) {
      puVar8 = to + iVar5;
      puVar6 = puVar4;
      do {
        puVar8 = puVar8 + -1;
        puVar7 = puVar6 + 1;
        *puVar6 = *puVar8;
        puVar6 = puVar7;
      } while (puVar7 != puVar4 + iVar5);
    }
    CRYPTO_free(to);
    iVar5 = i2d_ASN1_OCTET_STRING(str,&local_24);
    ASN1_BIT_STRING_free(str);
    if (-1 < iVar5) {
      iVar2 = X509_PUBKEY_set0_param(param_1,aobj,iVar2,pval,local_24,iVar5);
      return iVar2;
    }
  }
  return 0;
}
