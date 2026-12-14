// 功能：释放 EVP 密钥上下文：参数槽和内部的 EVP_PKEY_CTX 指针均非空时调用 EVP_PKEY_CTX_free。
// 名称：FUN_0050c808
// 地址：0x50c808
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0050c808(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EVP_PKEY_CTX_free((EVP_PKEY_CTX *)*param_1);
  }
  return;
}
