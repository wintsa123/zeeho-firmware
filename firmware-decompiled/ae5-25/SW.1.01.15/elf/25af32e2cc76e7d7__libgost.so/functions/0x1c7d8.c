// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 get_encryption_params、gost_init、gost_key、EVP_CIPHER_CTX_iv_length、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c7d8
// 地址：0x1c7d8
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c7d8(EVP_CIPHER_CTX *param_1,int param_2,void *param_3)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  puVar5 = param_1->cipher_data;
  if (param_1->app_data == (void *)0x0) {
    puVar2 = (undefined4 *)get_encryption_params(0);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar6 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    puVar5[1] = 0;
    *puVar5 = uVar6;
    puVar5[2] = uVar4;
    gost_init(puVar5 + 3,uVar3);
    param_1->app_data = param_1->cipher_data;
  }
  if (param_2 != 0) {
    gost_key(puVar5 + 3,param_2);
  }
  if (param_3 != (void *)0x0) {
    sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    memcpy(param_1->oiv,param_3,sVar1);
  }
  sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  memcpy(param_1->iv,param_1->oiv,sVar1);
  return 1;
}
