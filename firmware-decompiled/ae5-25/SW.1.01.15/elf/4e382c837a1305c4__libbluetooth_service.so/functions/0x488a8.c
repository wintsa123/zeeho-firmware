// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_getAvrcpVersion
// 地址：0x488a8
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_getAvrcpVersion(spbt::_BTAddr*, unsigned short*) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_getAvrcpVersion(BpBlueTooth *this,_BTAddr *param_1,ushort *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_getAvrcpVersion",0x304,
                      "bt lib interface is underfined.",param_2);
  return 1;
}
