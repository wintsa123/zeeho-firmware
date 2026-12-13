// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_getA2dpSampleRate
// 地址：0x48918
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_getA2dpSampleRate(spbt::_BTAddr*, spbt::BTAudioSampleRate*) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_getA2dpSampleRate
          (BpBlueTooth *this,_BTAddr *param_1,BTAudioSampleRate *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_getA2dpSampleRate",0x2ff,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
