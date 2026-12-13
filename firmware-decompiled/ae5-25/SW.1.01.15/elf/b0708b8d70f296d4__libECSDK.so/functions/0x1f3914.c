// 功能：功能未能确认；可见对 EVP_MD_CTX_set_flags 的调用。
// 名称：FUN_001f3914
// 地址：0x1f3914
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001f3914(undefined4 param_1,EVP_MD_CTX *param_2)

{
  EVP_MD_CTX_set_flags(param_2,0x100);
  param_2->update = (_func_1230 *)&LAB_001f3930_1;
  return 1;
}
