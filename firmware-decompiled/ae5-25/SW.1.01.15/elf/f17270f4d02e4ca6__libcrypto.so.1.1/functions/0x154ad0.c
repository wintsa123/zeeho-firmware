// 功能：实现 TS_VERIFY_CTX_free：检查条件或比较数据并返回判断结果；调用 TS_VERIFY_CTX_cleanup、CRYPTO_free，根据条件分支处理。
// 名称：TS_VERIFY_CTX_free
// 地址：0x154ad0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_VERIFY_CTX_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  TS_VERIFY_CTX_cleanup();
  CRYPTO_free(param_1);
  return;
}
