// 功能：功能未能确认；可见对 __android_log_print、BTSrv_factoryReset 的调用。
// 名称：btSrv_factoryReset
// 地址：0x1facc
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_factoryReset() */

void spbt::RG440_BlueTooth::btSrv_factoryReset(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_factoryReset",0xb5);
  BTSrv_factoryReset();
  return;
}
