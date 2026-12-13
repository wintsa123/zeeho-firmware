// 功能：功能未能确认；可见对 __android_log_print、BTSrv_userReset 的调用。
// 名称：btSrv_userReset
// 地址：0x1fa9c
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_userReset() */

void spbt::RG440_BlueTooth::btSrv_userReset(void)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d] \n","btSrv_userReset",0xad);
  BTSrv_userReset();
  return;
}
