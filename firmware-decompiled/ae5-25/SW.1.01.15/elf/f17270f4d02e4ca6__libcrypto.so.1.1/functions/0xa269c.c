// 功能：调用 free 释放堆内存。
// 名称：OPENSSL_INIT_free
// 地址：0xa269c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_INIT_free(undefined4 *param_1)

{
  free((void *)*param_1);
  free(param_1);
  return;
}
