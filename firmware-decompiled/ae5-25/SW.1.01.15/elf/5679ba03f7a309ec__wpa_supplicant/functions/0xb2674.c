// 功能：功能未能确认；可见对 EVP_PKEY_cmp 的调用。
// 名称：FUN_000b2674
// 地址：0xb2674
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b2674(EVP_PKEY *param_1,EVP_PKEY *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EVP_PKEY_cmp(param_1,param_2);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
