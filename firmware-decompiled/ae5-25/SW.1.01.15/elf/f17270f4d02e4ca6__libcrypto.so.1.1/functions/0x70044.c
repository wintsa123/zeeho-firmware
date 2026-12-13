// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00070044
// 地址：0x70044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00070044(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  void *ptr;
  int iVar1;

  if (param_4 != (int *)0x0) {
    iVar1 = *param_4;
    CRYPTO_free(*(void **)(iVar1 + 0x14));
    ptr = (void *)*param_4;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *param_2 = 0;
    *param_3 = 0;
    CRYPTO_free(ptr);
    *param_4 = 0;
  }
  return param_4 != (int *)0x0;
}
