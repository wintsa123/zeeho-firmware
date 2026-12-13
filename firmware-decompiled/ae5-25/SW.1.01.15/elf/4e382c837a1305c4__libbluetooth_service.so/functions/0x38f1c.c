// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_isDeviceAudioOccupied
// 地址：0x38f1c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_isDeviceAudioOccupied(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BlueTooth::btAudioMgr_isDeviceAudioOccupied(BlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_isDeviceAudioOccupied",0x673,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
