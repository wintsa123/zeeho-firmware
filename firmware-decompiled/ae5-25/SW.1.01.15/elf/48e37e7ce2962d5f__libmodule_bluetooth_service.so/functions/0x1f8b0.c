// 功能：功能未能确认；可见对 __android_log_print、BTSrv_setBondedDevice 的调用。
// 名称：btSrv_setBondedDevice
// 地址：0x1f8b0
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btSrv_setBondedDevice(spbt::_BTAddr*, int, unsigned char*) */

void __thiscall
spbt::RG440_BlueTooth::btSrv_setBondedDevice
          (RG440_BlueTooth *this,_BTAddr *param_1,int param_2,uchar *param_3)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btSrv_setBondedDevice",0x67,param_1);
  BTSrv_setBondedDevice(param_1,param_2,param_3);
  return;
}
