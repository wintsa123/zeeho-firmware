// 功能：功能未能确认；可见对 EC_POINT_is_on_curve 的调用。
// 名称：FUN_000b19cc
// 地址：0xb19cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000b19cc(undefined4 *param_1,EC_POINT *param_2)

{
  int iVar1;

  iVar1 = EC_POINT_is_on_curve((EC_GROUP *)*param_1,param_2,(BN_CTX *)param_1[2]);
  return iVar1 == 1;
}
