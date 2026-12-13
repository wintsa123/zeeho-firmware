// 功能：功能未能确认；可见对 X509_free 的调用。
// 名称：FUN_0012c0a8
// 地址：0x12c0a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0012c0a8(undefined4 param_1,int *param_2)

{
  X509_free(*(X509 **)(*param_2 + 0x10));
  return 1;
}
