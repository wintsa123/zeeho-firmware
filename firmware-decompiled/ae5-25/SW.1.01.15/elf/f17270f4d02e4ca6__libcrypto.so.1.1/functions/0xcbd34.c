// 功能：功能未能确认；可见对 EC_GROUP_free、EC_KEY_free 的调用。
// 名称：FUN_000cbd34
// 地址：0xcbd34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000cbd34(int param_1)

{
  undefined4 *ptr;

  ptr = *(undefined4 **)(param_1 + 0x14);
  if (ptr != (undefined4 *)0x0) {
    EC_GROUP_free((EC_GROUP *)*ptr);
    EC_KEY_free((EC_KEY *)ptr[2]);
    CRYPTO_free((void *)ptr[5]);
    CRYPTO_free(ptr);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
