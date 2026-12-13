// 功能：功能未能确认；可见对 BN_free 的调用。
// 名称：RSA_set0_factors
// 地址：0x139290
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RSA_set0_factors(int param_1,int param_2,int param_3)

{
  BIGNUM *a;

  if (*(BIGNUM **)(param_1 + 0x1c) == (BIGNUM *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x20) == 0) && (param_3 == 0)) {
      return 0;
    }
LAB_001392bc:
    BN_free(*(BIGNUM **)(param_1 + 0x1c));
    *(int *)(param_1 + 0x1c) = param_2;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 0) {
      if (param_3 == 0) {
        return 0;
      }
      a = (BIGNUM *)0x0;
      if (param_2 == 0) goto LAB_001392aa;
      goto LAB_001392bc;
    }
    if (param_2 != 0) goto LAB_001392bc;
  }
  if (param_3 == 0) {
    return 1;
  }
  a = *(BIGNUM **)(param_1 + 0x20);
LAB_001392aa:
  BN_free(a);
  *(int *)(param_1 + 0x20) = param_3;
  return 1;
}
