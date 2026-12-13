// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：FUN_000a15f4
// 地址：0xa15f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a15f4(void *param_1)

{
  if (param_1 != (void *)0x0) {
    FUN_000a0f6c();
    CRYPTO_free(param_1);
  }
  return param_1 != (void *)0x0;
}
