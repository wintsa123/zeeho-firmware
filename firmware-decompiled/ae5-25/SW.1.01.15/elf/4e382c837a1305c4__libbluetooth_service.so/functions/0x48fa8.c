// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_setSpkVol
// 地址：0x48fa8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_setSpkVol(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_setSpkVol(BpBlueTooth *this,_BTAddr *param_1,uchar param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btPhoneMgr_setSpkVol",0x28a,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
