// 功能：功能未能确认；可见对 BN_new、EC_POINT_get_affine_coordinates_GFp 的调用。
// 名称：FUN_00075a82
// 地址：0x75a82
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00075a82(undefined4 *param_1,EC_POINT *param_2,undefined4 param_3)

{
  BIGNUM *x;
  BIGNUM *y;
  int iVar1;
  char *ptr;
  char *ptr_00;

  x = BN_new();
  y = BN_new();
  if (((x == (BIGNUM *)0x0) || (y == (BIGNUM *)0x0)) ||
     (iVar1 = EC_POINT_get_affine_coordinates_GFp
                        ((EC_GROUP *)*param_1,param_2,x,y,(BN_CTX *)param_1[2]), iVar1 != 1)) {
    ptr = (char *)0x0;
    ptr_00 = (char *)0x0;
  }
  else {
    ptr_00 = BN_bn2hex(x);
    ptr = BN_bn2hex(y);
    if ((ptr_00 != (char *)0x0) && (ptr != (char *)0x0)) {
      FUN_000337a0(2,"%s (%s,%s)",param_3,ptr_00,ptr);
    }
  }
  CRYPTO_free(ptr_00);
  CRYPTO_free(ptr);
  BN_free(x);
  BN_free(y);
  return;
}
