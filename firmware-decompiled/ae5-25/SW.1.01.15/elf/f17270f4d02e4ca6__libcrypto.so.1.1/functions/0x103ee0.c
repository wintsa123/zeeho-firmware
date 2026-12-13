// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_get_cipher_data 的调用。
// 名称：FUN_00103ee0
// 地址：0x103ee0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00103ee0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = EVP_CIPHER_CTX_get_cipher_data();
  if (param_2 == 8) {
    iVar3 = EVP_CIPHER_CTX_get_cipher_data(param_4);
    if (*(int *)(iVar1 + 0x1f0) != 0) {
      if (*(int *)(iVar1 + 0x1f0) != iVar1) {
        return 0;
      }
      *(int *)(iVar3 + 0x1f0) = iVar3;
    }
    uVar2 = 1;
    if (*(int *)(iVar1 + 500) != 0) {
      if (*(int *)(iVar1 + 500) == iVar1 + 0xf8) {
        *(int *)(iVar3 + 500) = iVar3 + 0xf8;
        return 1;
      }
      return 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
    if (param_2 == 0) {
      uVar2 = 1;
      *(undefined8 *)(iVar1 + 0x1f0) = 0;
    }
  }
  return uVar2;
}
