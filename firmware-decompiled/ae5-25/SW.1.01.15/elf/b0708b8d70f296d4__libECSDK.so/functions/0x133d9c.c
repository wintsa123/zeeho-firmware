// 功能：功能未能确认；可见对 setCurlTimeout 的调用。
// 名称：interrupt
// 地址：0x133d9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::interrupt() */

void __thiscall CarbitECSDK::NetworkOTA::interrupt(NetworkOTA *this)

{
  this[0x1c] = (NetworkOTA)0x0;
  setCurlTimeout(this,1);
  return;
}
