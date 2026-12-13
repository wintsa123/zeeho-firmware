// 功能：功能未能确认；可见对 BN_num_bits 的调用。
// 名称：FUN_00075858
// 地址：0x75858
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00075858(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = BN_num_bits(*(BIGNUM **)(param_1 + 0x10));
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}
