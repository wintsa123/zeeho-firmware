// 功能：实现 btSrv_startDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BlueTooth::btSrv_startDiscovery、__android_log_print、BTSrv_startDiscovery，使用字符串 "BlueToothImpl"，返回处理结果。
// 名称：btSrv_startDiscovery
// 地址：0x39d50
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_startDiscovery() */

void spbt::BlueTooth::btSrv_startDiscovery(void)

{
  __android_log_print(3,"BlueToothImpl","[%s:%d]\n","btSrv_startDiscovery",0x23e);
  BTSrv_startDiscovery();
  return;
}
