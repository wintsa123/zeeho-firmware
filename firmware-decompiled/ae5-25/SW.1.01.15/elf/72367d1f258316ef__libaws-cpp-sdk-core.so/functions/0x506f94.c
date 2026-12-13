// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00506f94
// 地址：0x506f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00506f94(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EVP_PKEY_free((EVP_PKEY *)*param_1);
  }
  return;
}
