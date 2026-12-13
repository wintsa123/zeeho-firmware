// 功能：功能未能确认；可见对 BN_cmp 的调用。
// 名称：FUN_00136780
// 地址：0x136780
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00136780(int param_1,int param_2)

{
  int iVar1;

  iVar1 = BN_cmp(*(BIGNUM **)(*(int *)(param_2 + 0x18) + 0x10),
                 *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x10));
  if (iVar1 == 0) {
    iVar1 = BN_cmp(*(BIGNUM **)(*(int *)(param_2 + 0x18) + 0x14),
                   *(BIGNUM **)(*(int *)(param_1 + 0x18) + 0x14));
    return iVar1 == 0;
  }
  return false;
}
