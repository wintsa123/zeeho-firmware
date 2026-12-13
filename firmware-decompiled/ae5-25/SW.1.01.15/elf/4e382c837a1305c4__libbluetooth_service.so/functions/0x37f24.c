// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btSrv_isScoAudioOn
// 地址：0x37f24
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btSrv_isScoAudioOn(bool*) */

undefined4 spbt::BlueTooth::btSrv_isScoAudioOn(bool *param_1)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btSrv_isScoAudioOn",0x321,
                      "bt lib interface is underfined.");
  return 1;
}
