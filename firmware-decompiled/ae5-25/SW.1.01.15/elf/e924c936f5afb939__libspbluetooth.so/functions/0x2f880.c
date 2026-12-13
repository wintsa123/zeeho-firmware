// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：BTSrv_GattaddAllService
// 地址：0x2f880
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueTooth::BTSrv_GattaddAllService(int) */

undefined4 spbt::SPBlueTooth::BTSrv_GattaddAllService(int param_1)

{
  __android_log_print(6,"SPBlueTooth","[%s][line is %d] CHECK_API is NOT_BT_SUCCESS.So return.\n\n",
                      "BTSrv_GattaddAllService",0xb6e);
  return 1;
}
