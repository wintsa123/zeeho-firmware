// 功能：实现 bleGattMgr_unregGattUuid：清理、释放相关资源或注销对象；调用 spbt::BpBlueTooth::bleGattMgr_unregGattUuid、__android_log_print，使用字符串 "IBlueTooth"，返回处理结果。
// 名称：bleGattMgr_unregGattUuid
// 地址：0x480c8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::bleGattMgr_unregGattUuid(unsigned int) */

undefined4 spbt::BpBlueTooth::bleGattMgr_unregGattUuid(uint param_1)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","bleGattMgr_unregGattUuid",0x370,
                      "bt lib interface is underfined.");
  return 1;
}
