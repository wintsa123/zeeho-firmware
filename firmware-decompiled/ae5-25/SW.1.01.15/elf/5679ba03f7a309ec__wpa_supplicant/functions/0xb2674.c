// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_cmp，根据条件分支处理，返回处理结果。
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
