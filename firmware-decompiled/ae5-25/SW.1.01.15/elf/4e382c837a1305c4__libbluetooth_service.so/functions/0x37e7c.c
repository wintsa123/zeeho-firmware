// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_startAutoConnectionAddr
// 地址：0x37e7c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_startAutoConnectionAddr(spbt::_BTAddr*) */

undefined4 spbt::BlueTooth::btSrv_startAutoConnectionAddr(_BTAddr *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_startAutoConnectionAddr",0x1b3,
                      "bt lib interface is underfined.");
  return 1;
}
