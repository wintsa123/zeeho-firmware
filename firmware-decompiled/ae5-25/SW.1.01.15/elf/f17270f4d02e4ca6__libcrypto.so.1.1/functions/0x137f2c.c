// 功能：功能未能确认；可见对 X509_ALGOR_free 的调用。
// 名称：FUN_00137f2c
// 地址：0x137f2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00137f2c(undefined4 param_1,int *param_2)

{
  X509_ALGOR_free(*(X509_ALGOR **)(*param_2 + 0xc));
  return 1;
}
