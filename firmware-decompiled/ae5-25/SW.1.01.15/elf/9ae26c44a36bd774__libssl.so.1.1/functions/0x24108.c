// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_00024108
// 地址：0x24108
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024108(int param_1)

{
  undefined4 *ptr;
  void *pvVar1;

  ptr = *(void **)(param_1 + 0x14);
  while (ptr != (void *)0x0) {
    pvVar1 = (void *)*ptr;
    CRYPTO_free(ptr);
    ptr = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
