// 功能：功能未能确认；可见对 BN_num_bits、BN_bin2bn 的调用。
// 名称：FUN_000b1890
// 地址：0xb1890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EC_POINT * FUN_000b1890(undefined4 *param_1,uchar *param_2)

{
  int iVar1;
  BIGNUM *x;
  BIGNUM *y;
  EC_POINT *p;
  int iVar2;

  iVar1 = BN_num_bits((BIGNUM *)param_1[3]);
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  iVar2 = iVar2 >> 3;
  x = BN_bin2bn(param_2,iVar2,(BIGNUM *)0x0);
  y = BN_bin2bn(param_2 + iVar2,iVar2,(BIGNUM *)0x0);
  p = EC_POINT_new((EC_GROUP *)*param_1);
  if (((x == (BIGNUM *)0x0) || (y == (BIGNUM *)0x0)) || (p == (EC_POINT *)0x0)) {
    BN_clear_free(x);
    BN_clear_free(y);
    EC_POINT_clear_free(p);
    p = (EC_POINT *)0x0;
  }
  else {
    iVar1 = EC_POINT_set_affine_coordinates_GFp((EC_GROUP *)*param_1,p,x,y,(BN_CTX *)param_1[2]);
    if (iVar1 == 0) {
      EC_POINT_clear_free(p);
      p = (EC_POINT *)0x0;
    }
    BN_clear_free(x);
    BN_clear_free(y);
  }
  return p;
}
