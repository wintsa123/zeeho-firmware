// 功能：实现 btPhoneMgr_muteMic：处理相关业务逻辑；调用 spbt::BlueTooth::btPhoneMgr_muteMic、__android_log_print、BlueToothCallBackHandle::getInstance、BlueToothCallBackHandle::setMicMuteStatus，使用字符串 "BlueToothImpl"，返回处理结果。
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
