// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_BTPhone_dial
// 地址：0x48f00
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_BTPhone_dial(spbt::_BTAddr*, char*) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_BTPhone_dial(BpBlueTooth *this,_BTAddr *param_1,char *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_BTPhone_dial",0x294,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
