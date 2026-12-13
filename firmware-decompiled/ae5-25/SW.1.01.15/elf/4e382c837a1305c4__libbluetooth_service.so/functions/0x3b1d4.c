// 功能：功能未能确认；可见对 __android_log_print、BlueToothCallBackHandle::getInstance 的调用。
// 名称：btPhoneMgr_muteMic
// 地址：0x3b1d4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueTooth::btPhoneMgr_muteMic(bool) */

undefined4 __thiscall spbt::BlueTooth::btPhoneMgr_muteMic(BlueTooth *this,bool param_1)

{
  bool bVar1;
  BlueToothCallBackHandle *this_00;

  this_00 = (BlueToothCallBackHandle *)
            __android_log_print(3,"BlueToothImpl","[%s:%d] btPhone muteMic isTrue:%d\n",
                                "btPhoneMgr_muteMic",0x438,param_1);
  bVar1 = (bool)BlueToothCallBackHandle::getInstance(this_00);
  BlueToothCallBackHandle::setMicMuteStatus(bVar1);
  return 0;
}
