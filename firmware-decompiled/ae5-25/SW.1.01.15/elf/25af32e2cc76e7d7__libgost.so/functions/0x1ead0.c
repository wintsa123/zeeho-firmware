// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、ERR_GOST_error、CRYPTO_malloc、EVP_PKEY_assign，使用字符串 "gost_pmeth.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ead0
// 地址：0x1ead0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

bool FUN_0001ead0(EVP_PKEY_CTX *param_1,EVP_PKEY *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *key;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = EVP_PKEY_CTX_get_data(param_1);
  if (*piVar1 == 0) {
    ERR_GOST_error(0x82,0x74,"gost_pmeth.c",0x216,param_4);
    return false;
  }
  key = CRYPTO_malloc(0x20,"gost_pmeth.c",0x219);
  if (key != (int *)0x0) {
    iVar3 = piVar1[3];
    iVar2 = piVar1[4];
    iVar4 = piVar1[5];
    *key = piVar1[2];
    key[1] = iVar3;
    key[2] = iVar2;
    key[3] = iVar4;
    iVar3 = piVar1[7];
    iVar2 = piVar1[8];
    iVar4 = piVar1[9];
    key[4] = piVar1[6];
    key[5] = iVar3;
    key[6] = iVar2;
    key[7] = iVar4;
    EVP_PKEY_assign(param_2,0x32f,key);
  }
  return key != (int *)0x0;
}
