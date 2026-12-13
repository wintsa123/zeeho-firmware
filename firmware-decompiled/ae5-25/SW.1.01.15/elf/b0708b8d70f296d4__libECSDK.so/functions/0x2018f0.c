// 功能：功能未能确认；可见对 EC_POINT_is_at_infinity、EC_POINT_make_affine 的调用。
// 名称：ec_GF2m_simple_invert
// 地址：0x2018f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 ec_GF2m_simple_invert(EC_GROUP *param_1,EC_POINT *param_2,BN_CTX *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = EC_POINT_is_at_infinity(param_1,param_2);
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x1c) != 0)) {
    iVar1 = EC_POINT_make_affine(param_1,param_2,param_3);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = BN_GF2m_add(param_2 + 0x18,param_2 + 4);
      return uVar2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
