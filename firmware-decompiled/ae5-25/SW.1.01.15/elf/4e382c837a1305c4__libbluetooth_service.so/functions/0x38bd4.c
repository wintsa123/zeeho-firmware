// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_getScoSamplingRate
// 地址：0x38bd4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate(spbt::_BTAddr*, spbt::BTScoSampleRate*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_getScoSamplingRate
          (BlueTooth *this,_BTAddr *param_1,BTScoSampleRate *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_BTPhone_getScoSamplingRate",0x4fb
                      ,"bt lib interface is underfined.",param_2);
  return 1;
}
