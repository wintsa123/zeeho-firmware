// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_getVRStatus
// 地址：0x38c0c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_BTPhone_getVRStatus(spbt::_BTAddr*, spbt::BTVrState*) */

undefined4 __thiscall
spbt::BlueTooth::btPhoneMgr_BTPhone_getVRStatus(BlueTooth *this,_BTAddr *param_1,BTVrState *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btPhoneMgr_BTPhone_getVRStatus",0x4fe,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
