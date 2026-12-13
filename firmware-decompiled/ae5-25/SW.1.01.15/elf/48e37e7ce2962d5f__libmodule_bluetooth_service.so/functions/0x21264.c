// 功能：功能未能确认；可见对 __android_log_print、BleGattMgr_CancelDiscovery 的调用。
// 名称：bleGattMgr_CancelDiscovery
// 地址：0x21264
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::bleGattMgr_CancelDiscovery() */

void spbt::RG440_BlueTooth::bleGattMgr_CancelDiscovery(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","bleGattMgr_CancelDiscovery",0x424);
  BleGattMgr_CancelDiscovery();
  return;
}
