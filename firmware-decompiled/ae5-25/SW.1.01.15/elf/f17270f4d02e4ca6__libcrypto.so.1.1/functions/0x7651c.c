// 功能：功能未能确认；可见对 BN_clear_free、BN_free 的调用。
// 名称：FUN_0007651c
// 地址：0x7651c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0007651c(undefined4 *param_1,int param_2)

{
  BIGNUM *a;

  a = (BIGNUM *)*param_1;
  if (a != (BIGNUM *)0x0) {
    if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
      BN_clear_free(a);
    }
    else {
      BN_free(a);
    }
    *param_1 = 0;
  }
  return;
}
