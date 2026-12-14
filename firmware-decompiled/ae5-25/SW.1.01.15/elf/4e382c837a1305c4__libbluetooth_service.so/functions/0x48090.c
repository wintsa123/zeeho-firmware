// 功能：实现 bleGattMgr_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueTooth::bleGattMgr_StartDiscovery、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x48090
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_StartDiscovery(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_StartDiscovery",0x385,
                      "bt lib interface is underfined.");
  return 1;
}
