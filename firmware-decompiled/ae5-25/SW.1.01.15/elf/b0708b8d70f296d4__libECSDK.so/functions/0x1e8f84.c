// 功能：功能未能确认。
// 名称：X509_VERIFY_PARAM_set_hostflags
// 地址：0x1e8f84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_VERIFY_PARAM_set_hostflags(int param_1,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 4) = param_2;
  return;
}
