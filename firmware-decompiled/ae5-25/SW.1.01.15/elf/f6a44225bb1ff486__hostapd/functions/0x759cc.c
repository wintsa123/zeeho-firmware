// 功能：功能未能确认；可见对 EC_POINT_mul 的调用。
// 名称：FUN_000759cc
// 地址：0x759cc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000759cc(undefined4 *param_1,EC_POINT *param_2,BIGNUM *param_3,EC_POINT *param_4)

{
  int iVar1;

  iVar1 = EC_POINT_mul((EC_GROUP *)*param_1,param_4,(BIGNUM *)0x0,param_2,param_3,
                       (BN_CTX *)param_1[2]);
  return -(uint)(iVar1 == 0);
}
