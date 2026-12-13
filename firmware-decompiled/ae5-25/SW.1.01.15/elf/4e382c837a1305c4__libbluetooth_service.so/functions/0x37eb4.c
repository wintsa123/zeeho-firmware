// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_setBondedDevice
// 地址：0x37eb4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_setBondedDevice(spbt::_BTAddr*, int, unsigned char*) */

undefined4 spbt::BlueTooth::btSrv_setBondedDevice(_BTAddr *param_1,int param_2,uchar *param_3)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_setBondedDevice",0x28d,
                      "bt lib interface is underfined.",param_3);
  return 1;
}
