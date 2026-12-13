// 功能：NetLinkManager：打开 NetLinkService。
// 名称：openNetLinkService
// 地址：0x131b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetLinkManager::openNetLinkService() */

undefined4 CarbitECSDK::NetLinkManager::openNetLinkService(void)

{
  ecLog(1,4,"ERROR","[NetLinkManager]openNetLinkService: NetLink is not supported");
  return 0xfffffffd;
}
