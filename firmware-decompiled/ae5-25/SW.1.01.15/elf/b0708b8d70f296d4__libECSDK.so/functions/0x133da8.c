// 功能：功能未能确认；可见对 setCurlTimeout 的调用。
// 名称：continueTimeout
// 地址：0x133da8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::continueTimeout(int) */

void CarbitECSDK::NetworkOTA::continueTimeout(int param_1)

{
  int in_r1;

  setCurlTimeout((NetworkOTA *)param_1,in_r1);
  return;
}
