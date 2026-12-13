// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00218504
// 地址：0x218504
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00218504(undefined4 param_1,int *param_2)

{
  if (*(EVP_PKEY **)(*param_2 + 8) != (EVP_PKEY *)0x0) {
    EVP_PKEY_free(*(EVP_PKEY **)(*param_2 + 8));
  }
  return 1;
}
