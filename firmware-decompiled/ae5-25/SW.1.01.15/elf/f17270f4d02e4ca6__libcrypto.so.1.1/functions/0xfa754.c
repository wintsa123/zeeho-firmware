// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、EVP_CIPHER_CTX_get_cipher_data 的调用。
// 名称：FUN_000fa754
// 地址：0xfa754
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000fa754(EVP_CIPHER_CTX *param_1,void *param_2,void *param_3,undefined4 param_4)

{
  EVP_CIPHER *pEVar1;
  int iVar2;
  EVP_CIPHER *pEVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  int iVar6;

  pEVar1 = EVP_CIPHER_CTX_cipher(param_1);
  iVar2 = EVP_CIPHER_CTX_get_cipher_data(param_1);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar4 = (*pEVar3->app_data)();
  iVar6 = *(int *)(iVar4 + 0x20);
  pEVar3 = EVP_CIPHER_CTX_cipher(param_1);
  iVar5 = iVar2 + iVar6;
  iVar4 = (*pEVar3->app_data)();
  (**(code **)(iVar4 + 0x14))(param_1,param_2,param_3,param_4);
  if (param_3 != (void *)0x0) {
    memcpy((void *)(iVar5 + 0x44),param_3,pEVar1->iv_len);
  }
  iVar4 = DAT_001dc9b0;
  if (param_2 != (void *)0x0) {
    __n = pEVar1->key_len;
    *(int *)(iVar2 + iVar6) = DAT_001dc9b0;
    *(undefined4 *)(iVar5 + 4) = param_4;
    *(undefined4 *)(iVar5 + 0x54) = 0;
    memcpy((void *)(iVar5 + 0x24),param_2,__n);
    if (*(int *)(iVar5 + 0x20) != 0) {
      ioctl(iVar4,0x40046367,iVar5 + 0x20);
      *(undefined4 *)(iVar5 + 0x20) = 0;
      return 1;
    }
  }
  return 1;
}
