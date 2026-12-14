// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、EVP_PKEY_CTX_set_data、EVP_PKEY_CTX_set0_keygen_info、EVP_PKEY_CTX_get_data，使用字符串 "crypto/siphash/siphash_pmeth.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00147c48
// 地址：0x147c48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147c48(EVP_PKEY_CTX *param_1,EVP_PKEY_CTX *param_2)

{
  void *data;
  ASN1_STRING *str;
  ASN1_STRING *dst;
  int iVar1;
  uchar *puVar2;
  undefined4 *puVar3;
  long lVar4;
  ASN1_STRING *pAVar5;
  ASN1_STRING *pAVar6;
  undefined4 uVar7;

  data = (void *)CRYPTO_zalloc(0x50,"crypto/siphash/siphash_pmeth.c",0x1f);
  if (data == (void *)0x0) {
    ERR_put_error(0xf,0x7d,0x41,"crypto/siphash/siphash_pmeth.c",0x20);
    return 0;
  }
  *(undefined4 *)((int)data + 4) = 4;
  EVP_PKEY_CTX_set_data(param_1,data);
  EVP_PKEY_CTX_set0_keygen_info(param_1,(int *)0x0,0);
  str = EVP_PKEY_CTX_get_data(param_2);
  dst = EVP_PKEY_CTX_get_data(param_1);
  iVar1 = ASN1_STRING_get0_data(str);
  if ((iVar1 == 0) || (iVar1 = ASN1_STRING_copy(dst,str), iVar1 != 0)) {
    pAVar5 = str + 1;
    do {
      pAVar6 = pAVar5 + 1;
      iVar1 = pAVar5->type;
      puVar2 = pAVar5->data;
      lVar4 = pAVar5->flags;
      dst[1].length = pAVar5->length;
      dst[1].type = iVar1;
      dst[1].data = puVar2;
      dst[1].flags = lVar4;
      pAVar5 = pAVar6;
      dst = dst + 1;
    } while (pAVar6 != str + 5);
    uVar7 = 1;
  }
  else {
    puVar3 = EVP_PKEY_CTX_get_data(param_1);
    uVar7 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      CRYPTO_clear_free(puVar3[2],*puVar3,"crypto/siphash/siphash_pmeth.c",0x2f);
      CRYPTO_clear_free(puVar3,0x50,"crypto/siphash/siphash_pmeth.c",0x30);
      EVP_PKEY_CTX_set_data(param_1,(void *)0x0);
    }
  }
  return uVar7;
}
