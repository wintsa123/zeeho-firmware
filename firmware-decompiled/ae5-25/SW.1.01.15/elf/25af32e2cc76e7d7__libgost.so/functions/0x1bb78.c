// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 gost_init、gost_key、EVP_CIPHER_CTX_iv_length、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bb78
// 地址：0x1bb78
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb78(EVP_CIPHER_CTX *param_1,int param_2,void *param_3)

{
  size_t sVar1;
  void *pvVar2;

  pvVar2 = param_1->cipher_data;
  gost_init((int)pvVar2 + 0xc,Gost28147_CryptoProParamSetA);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  if (param_2 != 0) {
    gost_key((int)pvVar2 + 0xc,param_2);
  }
  if (param_3 != (void *)0x0) {
    sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
    memcpy(param_1->oiv,param_3,sVar1);
  }
  sVar1 = EVP_CIPHER_CTX_iv_length(param_1);
  memcpy(param_1->iv,param_1->oiv,sVar1);
  return 1;
}
