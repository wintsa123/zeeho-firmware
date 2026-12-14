// 功能：实现 CRYPTO_ocb128_cleanup：清理、释放相关资源或注销对象；调用 CRYPTO_clear_free、OPENSSL_cleanse，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_ocb128_cleanup
// 地址：0x11f494
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_ocb128_cleanup(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_clear_free(*(undefined4 *)((int)param_1 + 0x40),*(int *)((int)param_1 + 0x18) << 4,
                    "crypto/modes/ocb128.c",0x22d);
  OPENSSL_cleanse(param_1,0x98);
  return;
}
