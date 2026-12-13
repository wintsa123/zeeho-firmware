// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_isDeviceAudioOccupied
// 地址：0x2dab0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_isDeviceAudioOccupied(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_isDeviceAudioOccupied
          (BpBlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btAudioMgr_isDeviceAudioOccupied",0x2fc,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
