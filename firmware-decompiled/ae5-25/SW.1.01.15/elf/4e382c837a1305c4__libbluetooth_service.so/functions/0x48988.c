// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_getAudioStatus
// 地址：0x48988
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_getAudioStatus(spbt::_BTAddr*, spbt::BTAudioStatus*) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_getAudioStatus
          (BpBlueTooth *this,_BTAddr *param_1,BTAudioStatus *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_getAudioStatus",0x2f9,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
