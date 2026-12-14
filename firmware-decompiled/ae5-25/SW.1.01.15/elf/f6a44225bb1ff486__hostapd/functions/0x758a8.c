// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_num_bits、BN_new、EC_POINT_get_affine_coordinates_GFp、FUN_00075462、BN_clear_free，操作全局量 LAB_000758d6，根据条件分支处理，返回处理结果。
// 名称：FUN_000758a8
// 地址：0x758a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_000758a8(undefined4 *param_1,EC_POINT *param_2,int param_3,int param_4)

{
  int iVar1;
  BIGNUM *x;
  BIGNUM *y;
  BN_CTX *ctx;
  undefined4 uVar2;
  int iVar3;
  EC_POINT *pEVar4;

  pEVar4 = param_2;
  iVar1 = BN_num_bits((BIGNUM *)param_1[3]);
  iVar3 = iVar1 + 7;
  if (iVar3 < 0) {
    iVar3 = iVar1 + 0xe;
  }
  x = BN_new();
  iVar3 = iVar3 >> 3;
  y = BN_new();
  if ((x != (BIGNUM *)0x0) && (y != (BIGNUM *)0x0)) {
    ctx = (BN_CTX *)param_1[2];
    iVar1 = EC_POINT_get_affine_coordinates_GFp((EC_GROUP *)*param_1,param_2,x,y,ctx);
    if (iVar1 != 0) {
      if (param_3 != 0) {
        FUN_00075462(x,param_3,iVar3,iVar3,ctx,pEVar4);
      }
      uVar2 = 0;
      if (param_4 != 0) {
        FUN_00075462(y,param_4,iVar3,iVar3);
        uVar2 = 0;
      }
      goto LAB_000758d6;
    }
  }
  uVar2 = 0xffffffff;
LAB_000758d6:
  BN_clear_free(x);
  BN_clear_free(y);
  return uVar2;
}
