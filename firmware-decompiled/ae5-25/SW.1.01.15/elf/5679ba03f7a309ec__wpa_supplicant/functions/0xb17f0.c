// 功能：功能未能确认；可见对 EC_POINT_get_affine_coordinates_GFp 的调用。
// 名称：FUN_000b17f0
// 地址：0xb17f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b17f0(undefined4 *param_1,EC_POINT *param_2,BIGNUM *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EC_POINT_get_affine_coordinates_GFp
                    ((EC_GROUP *)*param_1,param_2,param_3,(BIGNUM *)0x0,(BN_CTX *)param_1[2]);
  uVar2 = 0;
  if (iVar1 != 1) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
