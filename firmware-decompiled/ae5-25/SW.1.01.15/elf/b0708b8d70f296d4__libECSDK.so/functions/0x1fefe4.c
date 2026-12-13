// 功能：功能未能确认；可见对 ec_wNAF_mul 的调用。
// 名称：EC_POINTs_mul
// 地址：0x1fefe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINTs_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,size_t num,EC_POINT **p,BIGNUM **m,
                 BN_CTX *ctx)

{
  int iVar1;

  if (*(code **)(*(int *)group + 0x78) == (code *)0x0) {
    iVar1 = ec_wNAF_mul();
    return iVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x001feff2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)group + 0x78))();
  return iVar1;
}
