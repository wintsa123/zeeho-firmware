// 功能：实现 continueTimeout：执行同步、等待或加解锁操作；调用 CarbitECSDK::NetworkOTA::continueTimeout、setCurlTimeout，返回处理结果。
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
