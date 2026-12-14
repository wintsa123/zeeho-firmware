// 功能：实现 bleGattMgr_addAllService：设置、写入或发送数据；调用 spbt::BpBlueTooth::bleGattMgr_addAllService、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_addAllService
// 地址：0x47e98
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_addAllService(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_addAllService(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_addAllService",0x37c,
                      "bt lib interface is underfined.");
  return 1;
}
