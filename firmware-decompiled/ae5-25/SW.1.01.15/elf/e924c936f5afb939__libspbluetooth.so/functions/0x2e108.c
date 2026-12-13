// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btPhoneMgr_setSpkVol
// 地址：0x2e108
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btPhoneMgr_setSpkVol(spbt::_BTAddr*, unsigned char) */

undefined4 __thiscall
spbt::BpBlueTooth::btPhoneMgr_setSpkVol(BpBlueTooth *this,_BTAddr *param_1,uchar param_2)

{
  __android_log_print(6,"SPBlueTooth","[%s:%d] %s\n","btPhoneMgr_setSpkVol",0x28a,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
