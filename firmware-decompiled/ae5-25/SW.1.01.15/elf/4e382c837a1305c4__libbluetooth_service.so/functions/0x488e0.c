// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x488e0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BpBlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported
          (BpBlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(6,"IBlueTooth","[%s:%d] %s\n","btAudioMgr_isAvrcp14BrowsingChanelSupported",
                      0x302,"bt lib interface is underfined.",param_2);
  return 1;
}
