// 功能：功能未能确认；可见对 shutdown 的调用。
// 名称：shutDownSocket
// 地址：0x1450d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::shutDownSocket(int&) */

void __thiscall CarbitECSDK::WifiManager::shutDownSocket(WifiManager *this,int *param_1)

{
  if (*param_1 < 1) {
    return;
  }
  shutdown(*param_1,1);
  return;
}
