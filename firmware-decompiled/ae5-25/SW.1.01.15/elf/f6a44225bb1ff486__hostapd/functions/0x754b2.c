// 功能：功能未能确认；可见对 BN_add 的调用。
// 名称：FUN_000754b2
// 地址：0x754b2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000754b2(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3)

{
  int iVar1;

  iVar1 = BN_add(param_3,param_1,param_2);
  return -(uint)(iVar1 == 0);
}
