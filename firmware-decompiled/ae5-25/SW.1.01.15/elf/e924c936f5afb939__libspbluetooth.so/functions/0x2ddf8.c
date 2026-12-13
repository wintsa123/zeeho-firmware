// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_getIncomingCall
// 地址：0x2ddf8
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall(spbt::_BTAddr*, spbt::BTCall_*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_getIncomingCall
          (BpBlueTooth *this,_BTAddr *param_1,BTCall_ *param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_getIncomingCall",0x2b5,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
