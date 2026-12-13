// 功能：功能未能确认；可见对 crypto_shash_update、crypto_shash_final 的调用。
// 名称：drbg_kcapi_hash
// 地址：0xc0510f78
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_kcapi_hash(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x2c);
  if (-1 < *(int *)(*piVar2 + 0x40) << 0x1f) {
    (**(code **)(*(int *)(*piVar2 + 0x60) + -0x80))(piVar2);
  }
  for (piVar1 = (int *)*param_3; param_3 != piVar1; piVar1 = (int *)*piVar1) {
    crypto_shash_update(piVar2,piVar1[-2],piVar1[-1]);
  }
  crypto_shash_final(piVar2,param_2);
  return;
}
