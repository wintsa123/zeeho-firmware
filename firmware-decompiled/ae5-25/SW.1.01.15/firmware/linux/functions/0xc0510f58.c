// 功能：功能未能确认；可见对 crypto_destroy_tfm、kzfree 的调用。
// 名称：drbg_fini_hash_kernel
// 地址：0xc0510f58
// 组件：Linux
// 反编译器：Ghidra 12.2

void drbg_fini_hash_kernel(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    crypto_destroy_tfm(*piVar1,*piVar1 + 0x40,param_3,param_4,param_4);
    kzfree(piVar1);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}
