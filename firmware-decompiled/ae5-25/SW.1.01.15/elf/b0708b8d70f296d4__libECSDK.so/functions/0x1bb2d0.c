// 功能：功能未能确认；可见对 X509_free 的调用。
// 名称：FUN_001bb2d0
// 地址：0x1bb2d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb2d0(undefined4 param_1,int *param_2)

{
  X509_free(*(X509 **)(*param_2 + 0x10));
  return 1;
}
