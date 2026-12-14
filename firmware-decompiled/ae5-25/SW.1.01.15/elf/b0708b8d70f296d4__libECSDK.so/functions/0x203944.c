// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、EC_KEY_new、EC_KEY_set_group、EVP_PKEY_assign、EC_KEY_free，使用字符串 "ec_pmeth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00203944
// 地址：0x203944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00203944(int param_1,EVP_PKEY *param_2)

{
  EC_KEY *key;
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x14);
  if (*piVar2 == 0) {
    ERR_put_error(0x10,0xdb,0x8b,"ec_pmeth.c",0x1c9);
    return 0;
  }
  key = EC_KEY_new();
  if (key != (EC_KEY *)0x0) {
    iVar1 = EC_KEY_set_group(key,(EC_GROUP *)*piVar2);
    if (iVar1 != 0) {
      EVP_PKEY_assign(param_2,0x198,key);
      return iVar1;
    }
    EC_KEY_free(key);
  }
  return 0;
}
