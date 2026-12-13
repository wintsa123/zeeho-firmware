// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：btAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x38f8c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported(spbt::_BTAddr*, bool*) */

undefined4 __thiscall
spbt::BlueTooth::btAudioMgr_isAvrcp14BrowsingChanelSupported
          (BlueTooth *this,_BTAddr *param_1,bool *param_2)

{
  __android_log_print(6,"BlueToothImpl","[%s:%d] %s\n","btAudioMgr_isAvrcp14BrowsingChanelSupported"
                      ,0x679,"bt lib interface is underfined.",param_2);
  return 1;
}
