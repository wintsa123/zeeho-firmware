// 功能：实现 ECDH_compute_key：处理相关业务逻辑；调用 ERR_put_error、memcpy、CRYPTO_clear_free，使用字符串 "crypto/ec/ec_kmeth.c"，根据条件分支处理，返回处理结果。
// 名称：ECDH_compute_key
// 地址：0xc9324
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ECDH_compute_key(void *out,size_t outlen,EC_POINT *pub_key,EC_KEY *ecdh,KDF *KDF)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint local_1c;
  void *local_18;
  uint local_14;

  local_18 = (void *)0x0;
  local_1c = outlen;
  if (*(code **)(*(int *)ecdh + 0x24) == (code *)0x0) {
    ERR_put_error(0x10,0xf6,0x98,"crypto/ec/ec_kmeth.c",0x87);
    uVar2 = 0;
  }
  else {
    if ((int)outlen < 0) {
      ERR_put_error(0x10,0xf6,0xa1,"crypto/ec/ec_kmeth.c",0x8b);
      return 0;
    }
    iVar1 = (**(code **)(*(int *)ecdh + 0x24))(&local_18,&local_14);
    pvVar3 = local_18;
    uVar2 = 0;
    if (iVar1 != 0) {
      if (KDF == (KDF *)0x0) {
        if (local_14 < local_1c) {
          local_1c = local_14;
        }
        memcpy(out,local_18,local_1c);
      }
      else {
        (*KDF)(local_18,local_14,out,&local_1c);
        pvVar3 = local_18;
      }
      CRYPTO_clear_free(pvVar3,local_14,"crypto/ec/ec_kmeth.c",0x97);
      uVar2 = local_1c;
    }
  }
  return uVar2;
}
