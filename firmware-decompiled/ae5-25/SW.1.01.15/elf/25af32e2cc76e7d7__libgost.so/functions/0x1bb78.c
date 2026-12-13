// 功能：功能未能确认；可见对 gost_init、gost_key 的调用。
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
