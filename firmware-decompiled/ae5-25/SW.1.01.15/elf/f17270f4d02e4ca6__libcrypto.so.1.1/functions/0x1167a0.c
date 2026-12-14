// 功能：实现 CRYPTO_free：清理、释放相关资源或注销对象；调用 free，操作全局量 DAT_001dc0b8，根据条件分支处理。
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
