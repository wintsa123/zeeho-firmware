// 功能：实现 btSrv_getAutoConnConfig：查询、读取或获取所需数据；调用 spbt::BlueTooth::btSrv_getAutoConnConfig、__android_log_print、AutoConnectDevice::getInstance、AutoConnectDevice::btSrv_getAutoConnConfig，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_getAutoConnConfig
// 地址：0x3b394
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_getAutoConnConfig(spbt::BTAutoConnConfig_*) */

undefined4 __thiscall
spbt::BlueTooth::btSrv_getAutoConnConfig(BlueTooth *this,BTAutoConnConfig_ *param_1)

{
  BTAutoConnConfig_ *pBVar1;

  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_getAutoConnConfig",0x1cc,param_1);
  pBVar1 = (BTAutoConnConfig_ *)AutoConnectDevice::getInstance();
  AutoConnectDevice::btSrv_getAutoConnConfig(pBVar1);
  return 0;
}
