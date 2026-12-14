// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、EVP_PKEY_CTX_get0_pkey、EVP_PKEY_get0_siphash、EVP_MD_CTX_set_flags、EVP_MD_CTX_set_update_fn，操作全局量 LAB_00147af4_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00147aa0
// 地址：0x147aa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147aa0(EVP_PKEY_CTX *param_1,EVP_MD_CTX *param_2)

{
  void *pvVar1;
  EVP_PKEY *pEVar2;
  int iVar3;
  undefined4 uVar4;
  int local_14;

  pvVar1 = EVP_PKEY_CTX_get_data(param_1);
  pEVar2 = EVP_PKEY_CTX_get0_pkey(param_1);
  iVar3 = EVP_PKEY_get0_siphash(pEVar2,&local_14);
  if ((iVar3 == 0) || (local_14 != 0x10)) {
    return 0;
  }
  EVP_MD_CTX_set_flags(param_2,0x100);
  EVP_MD_CTX_set_update_fn(param_2,&LAB_00147af4_1);
  uVar4 = FUN_00147148((int)pvVar1 + 0x10,iVar3,0);
  return uVar4;
}
