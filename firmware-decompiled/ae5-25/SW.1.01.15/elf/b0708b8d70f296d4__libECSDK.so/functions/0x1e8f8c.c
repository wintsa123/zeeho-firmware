// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0x20) + 8) 的值。
// 名称：X509_VERIFY_PARAM_get0_peername
// 地址：0x1e8f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_get0_peername(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
}
