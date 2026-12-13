// 功能：功能未能确认；可见对 BN_num_bits 的调用。
// 名称：FUN_000b17a2
// 地址：0xb17a2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b17a2(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0xc));
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}
