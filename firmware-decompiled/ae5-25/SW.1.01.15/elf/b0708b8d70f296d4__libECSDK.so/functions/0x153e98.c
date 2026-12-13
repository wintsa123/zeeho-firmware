// 功能：功能未能确认；可见对 mDNS_vsnprintf 的调用。
// 名称：mDNS_snprintf
// 地址：0x153e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_snprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  mDNS_vsnprintf(param_1,param_2,param_3,&uStack_4);
  return;
}
