// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// 名称：FUN_00071804
// 地址：0x71804
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00071804(undefined4 param_1,int *param_2)

{
  size_t *psVar1;

  psVar1 = *(size_t **)(*param_2 + 8);
  if (psVar1 != (size_t *)0x0) {
    OPENSSL_cleanse((void *)psVar1[2],*psVar1);
  }
  return 1;
}
