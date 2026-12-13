// 功能：调用 printf 向标准输出写入格式化内容。
// 名称：setmDNSLogStatus
// 地址：0x145080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::setmDNSLogStatus(int) */

void __thiscall CarbitECSDK::WifiManager::setmDNSLogStatus(WifiManager *this,int param_1)

{
  ecLog(1,2,"INFO","[WifiService]setmDNSLogStatus: status=%d",param_1);
  printf("mdns SetLogStatus=%d \n",param_1);
  mDNS_DebugMode = param_1;
  return;
}
