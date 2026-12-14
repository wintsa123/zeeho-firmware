// 功能：实现 shutDownSocket：处理相关业务逻辑；调用 CarbitECSDK::WifiManager::shutDownSocket、shutdown，根据条件分支处理，返回处理结果。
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
