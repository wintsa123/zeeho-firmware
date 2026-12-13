// 功能：功能未能确认；可见对 X509_STORE_free 的调用。
// 名称：FUN_004ec224
// 地址：0x4ec224
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ec224(int *param_1)

{
  if (*param_1 != 0) {
    X509_STORE_free((X509_STORE *)*param_1);
    *param_1 = 0;
    *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
  }
  return;
}
