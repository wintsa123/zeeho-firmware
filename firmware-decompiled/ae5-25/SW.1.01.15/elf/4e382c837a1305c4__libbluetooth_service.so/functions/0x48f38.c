// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_getVRStatus
// 地址：0x48f38
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_getVRStatus(spbt::_BTAddr*, spbt::BTVrState*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_getVRStatus
          (BpBlueTooth *this,_BTAddr *param_1,BTVrState *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_getVRStatus",0x291,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
