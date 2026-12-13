// 功能：功能未能确认；可见对 free 的调用。
// 名称：CRYPTO_free
// 地址：0x1167a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_free(void *ptr)

{
  if (DAT_001dc0b8 == (code *)0x0 || DAT_001dc0b8 == CRYPTO_free + 1) {
    free(ptr);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001167c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_001dc0b8)();
  return;
}
